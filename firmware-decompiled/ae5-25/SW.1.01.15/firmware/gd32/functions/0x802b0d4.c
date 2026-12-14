// 功能：同步就绪后按条件更新 gearH（0x20006975），提交信号 0x6（属性 0x2170951d）。
// 名称：FUN_0802b0d4
// 地址：0x802b0d4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802b0d4(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (DAT_20006975 != param_1) {
      DAT_20006975 = (byte)param_1;
      FUN_080206f0(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0xb6,"gearH=%d",param_1);
      FUN_0802af30(6);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
