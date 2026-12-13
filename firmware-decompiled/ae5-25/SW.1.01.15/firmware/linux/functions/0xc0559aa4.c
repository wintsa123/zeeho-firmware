// 功能：功能未能确认；可见对 _kstrtoul 的调用。
// 名称：sysrq_reset_seq_param_set
// 地址：0xc0559aa4
// 组件：Linux
// 反编译器：Ghidra 12.2

int sysrq_reset_seq_param_set(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uStack_c;

  iVar1 = _kstrtoul(param_1,0,&uStack_c);
  if (-1 < iVar1) {
    if (uStack_c < 0x300) {
      iVar1 = 0;
      **(undefined2 **)(param_2 + 0x10) = (short)uStack_c;
      DAT_c081d9c0 = DAT_c081d9c0 + 1;
    }
    else {
      iVar1 = -0x16;
    }
  }
  return iVar1;
}
