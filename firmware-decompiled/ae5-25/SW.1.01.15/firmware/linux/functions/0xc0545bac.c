// 功能：查找 gpio_chip：关闭本地中断后遍历全局链表 DAT_c081d250，对每个 chip 调用 match 回调(chip, data)，非 0 时返回该 chip，遍历结束返回 NULL。
// 名称：gpiochip_find
// 地址：0xc0545bac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gpiochip_find(undefined4 param_1,code *param_2)

{
  int iVar1;
  undefined4 *puVar2;

  disableIRQinterrupts();
  puVar2 = DAT_c081d250;
  if ((undefined4 **)DAT_c081d250 != &DAT_c081d250) {
    do {
      if ((puVar2[-6] != 0) && (iVar1 = (*param_2)(puVar2[-6],param_1), iVar1 != 0)) {
        return puVar2[-6];
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c081d250);
  }
  return 0;
}
