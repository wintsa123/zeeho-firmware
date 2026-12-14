// 功能：同步就绪后按条件更新 setSuccess（0x200069cc），提交信号 0x31（属性 0x21709605）。
// 名称：FUN_0802bfd4
// 地址：0x802bfd4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802bfd4(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (-((int)((uint)DAT_200069cc << 0x19) >> 0x1f) != param_1) {
      DAT_200069cc = DAT_200069cc & 0xbf | (byte)((param_1 & 1) << 6);
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x53b,"setSuccess=%d",param_1);
      FUN_0802af30(0x31);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
