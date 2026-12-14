// 功能：同步就绪时比较设置类别和 8 字节参数，强制更新或内容变化时提交信号 0x34。
// 名称：FUN_0802d248
// 地址：0x802d248
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0802d248(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (((param_1 != 0) || (_DAT_200069de != param_2)) ||
       (iVar1 = FUN_080202b2(param_3,&DAT_200069e0,8), iVar1 != 0)) {
      _DAT_200069de = (ushort)param_2;
      _DAT_200069e0 = *param_3;
      _DAT_200069e4 = param_3[1];
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x8c1,"settingKind=%d",param_2);
      FUN_080207e4(4,"settingParam",param_3,8,
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x8c2);
      FUN_0802af30(0x34);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
