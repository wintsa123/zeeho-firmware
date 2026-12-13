// 功能：功能未能确认；可见对 down_interruptible、software_udf 的调用。
// 名称：trb_get
// 地址：0xc05f47fa
// 组件：Linux
// 反编译器：Ghidra 12.2

int trb_get(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iStack_c;

  iStack_c = 0;
  iVar2 = down_interruptible(param_1 + 0x24);
  if (iVar2 == 0) {
    iStack_c = *(int *)(param_1 + 0x10);
    iVar2 = *(int *)(param_1 + 0x10);
    iVar3 = iVar2 + 0x20;
    if ((*(byte *)(iVar2 + 0x24) & 0xf0) == 0x20) {
      iVar3 = *(int *)(iVar2 + 0x2c);
    }
    *(int *)(param_1 + 0x10) = iVar3;
    if (iStack_c == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc05f4850);
      (*pcVar1)();
    }
  }
  return iStack_c;
}
