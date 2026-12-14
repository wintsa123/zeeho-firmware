// 功能：注销 I2C 适配器：按 IDR 反查确认适配器对象一致后，通知总线驱动移除，遍历并注销适配器下的客户端设备与子设备，清理 class 兼容链接、释放 IDR 槽位并唤醒等待队列。
// 名称：i2c_del_adapter
// 地址：0xc05ebf30
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void i2c_del_adapter(uint param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;

  mutex_lock(&DAT_c082bd24);
  if ((_DAT_c084ab1c == (uint *)0x0) ||
     ((*(uint *)(param_1 + 0x170) & 0xffffff00) != *_DAT_c084ab1c)) {
    uVar3 = idr_find_slowpath(&DAT_c084ab1c);
  }
  else {
    uVar3 = _DAT_c084ab1c[(*(uint *)(param_1 + 0x170) & 0xff) + 2];
  }
  mutex_unlock(&DAT_c082bd24);
  if (param_1 != uVar3) {
    return;
  }
  mutex_lock(&DAT_c082bd24);
  bus_for_each_drv(&DAT_c082bd30,0,param_1,0xc05eb9a1);
  mutex_unlock(&DAT_c082bd24);
  mutex_lock(param_1 + 0x1b0);
  puVar1 = *(undefined4 **)(param_1 + 0x1bc);
  puVar2 = (undefined4 *)**(undefined4 **)(param_1 + 0x1bc);
  while ((undefined4 *)(param_1 + 0x1bc) != puVar1) {
    puVar4 = (undefined4 *)puVar1[1];
    puVar2[1] = puVar4;
    *puVar4 = puVar2;
    *puVar1 = 0x100;
    puVar1[1] = 0x200;
    device_unregister(puVar1 + -0x4f);
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  }
  iVar5 = param_1 + 0x38;
  mutex_unlock(param_1 + 0x1b0);
  device_for_each_child(iVar5,0,0xc05ebea1);
  device_for_each_child(iVar5,0,0xc05ebe81);
  class_compat_remove_link(_DAT_c084ab18,iVar5,*(undefined4 *)(param_1 + 0x38));
  __pm_runtime_disable(iVar5,1);
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  __init_waitqueue_head(param_1 + 0x1a8,"&x->wait",0xc084ab34);
  device_unregister(iVar5);
  wait_for_completion(param_1 + 0x1a4);
  mutex_lock(&DAT_c082bd24);
  idr_remove(&DAT_c084ab1c,*(undefined4 *)(param_1 + 0x170));
  mutex_unlock(&DAT_c082bd24);
  __memzero(iVar5,0x138);
  return;
}
