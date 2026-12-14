// 功能：同步就绪后按条件更新 hillDescent（0x20006a8d），提交信号 0x41（属性 0x21709610）。
// 名称：FUN_0802dfa0
// 地址：0x802dfa0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802dfa0(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((DAT_20006a8d & 0x3f) >> 4 != param_1) {
      DAT_20006a8d = DAT_20006a8d & 0xcf | (byte)((param_1 & 3) << 4);
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0xbb3,"hillDescent=%d",param_1);
      FUN_0802af30(0x41);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
