// 功能：功能未能确认；可见对 disableIRQinterrupts、seq_printf 的调用。
// 名称：frag_show
// 地址：0xc0474764
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 frag_show(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  iVar2 = param_2;
  do {
    if (*(int *)(iVar2 + 0x30) != 0) {
      disableIRQinterrupts();
      seq_printf(param_1,"Node %d, zone %8s ",*(undefined4 *)(param_2 + 0x5ec),
                 *(undefined4 *)(iVar2 + 0x34),param_4);
      iVar3 = iVar2;
      do {
        puVar1 = (undefined4 *)(iVar3 + 0x70);
        iVar3 = iVar3 + 0x34;
        seq_printf(param_1,"%6lu ",*puVar1);
      } while (iVar3 != iVar2 + 0x23c);
      seq_putc(param_1,10);
    }
    iVar2 = iVar2 + 0x2e0;
  } while (iVar2 - param_2 < 0x2e1);
  return 0;
}
