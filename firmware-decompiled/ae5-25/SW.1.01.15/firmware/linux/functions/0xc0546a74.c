// 功能：移除 gpio_chip：先释放所有 hog 描述符，清除芯片结构中相关指针；关中断遍历所有线检查是否仍有已申请 GPIO（desc flags&1），有则 dev_crit 打印 "REMOVING GPIOCHIP WITH GPIOS STILL REQUESTED"；随后 cdev_del 注销字符设备、device_del 删除设备并 put_device 释放引用。
// 名称：gpiochip_remove
// 地址：0xc0546a74
// 组件：Linux
// 反编译器：Ghidra 12.2

void gpiochip_remove(int param_1)

{
  uint *puVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 4);
  gpiochip_free_hogs();
  bVar3 = false;
  *(undefined4 *)(iVar5 + 0x184) = 0;
  *(undefined4 *)(iVar5 + 0x198) = 0;
  disableIRQinterrupts();
  if (*(ushort *)(iVar5 + 400) != 0) {
    iVar4 = *(int *)(iVar5 + 0x188);
    iVar2 = iVar4 + (uint)*(ushort *)(iVar5 + 400) * 0x10;
    do {
      puVar1 = (uint *)(iVar4 + 4);
      iVar4 = iVar4 + 0x10;
      if ((*puVar1 & 1) != 0) {
        bVar3 = true;
      }
    } while (iVar4 != iVar2);
    if (bVar3) {
      dev_crit(iVar5 + 8,"REMOVING GPIOCHIP WITH GPIOS STILL REQUESTED\n");
    }
  }
  cdev_del(iVar5 + 0x140);
  device_del(iVar5 + 8);
  put_device(iVar5 + 8);
  return;
}
