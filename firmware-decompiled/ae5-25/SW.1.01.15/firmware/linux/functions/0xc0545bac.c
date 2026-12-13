// 功能：功能未能确认；可见关闭 IRQ 中断的操作。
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
