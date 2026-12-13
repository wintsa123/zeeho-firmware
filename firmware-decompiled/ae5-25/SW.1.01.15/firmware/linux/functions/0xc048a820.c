// 功能：功能未能确认；可见对 software_udf 的调用。
// 名称：ksize
// 地址：0xc048a820
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ksize(int param_1)

{
  code *pcVar1;
  int iVar2;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc048a84a);
    (*pcVar1)();
  }
  if (param_1 == 0x10) {
    return 0;
  }
  iVar2 = _DAT_c08424f8 + (param_1 + 0x40000000U >> 0xc) * 0x20;
  if (*(int *)(iVar2 + 0x14) << 0x1f < 0) {
    iVar2 = *(int *)(iVar2 + 0x14) + -1;
  }
  return *(undefined4 *)(*(int *)(iVar2 + 0x1c) + 0x50);
}
