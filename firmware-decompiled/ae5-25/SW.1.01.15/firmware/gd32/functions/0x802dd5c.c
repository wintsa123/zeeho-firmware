// 功能：同步就绪后按条件更新 DACAbnActivate（0x200069cf、0x200069d1），提交信号 0x31（属性 0x21709605）。
// 名称：FUN_0802dd5c
// 地址：0x802dd5c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802dd5c(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (-((int)((uint)DAT_200069cf << 0x1e) >> 0x1f) != param_1) {
      DAT_200069cf = DAT_200069cf & 0xfd | (byte)((param_1 & 1) << 1);
      DAT_200069d1 = DAT_200069d1 & 0xfc;
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0xb48,"DACAbnActivate=%d",param_1);
      FUN_0802af30(0x31);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
