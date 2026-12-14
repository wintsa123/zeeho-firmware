// 功能：同步就绪后按条件更新 tireFault（0x20007aac、0x20007aad），提交信号 0xd（属性 0x21700033）。
// 名称：FUN_0802d9c4
// 地址：0x802d9c4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802d9c4(uint param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((DAT_20007aac != param_1) || (DAT_20007aad != param_2)) {
      DAT_20007aac = (byte)param_1;
      DAT_20007aad = (byte)param_2;
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0xa24,"tireFault=%02X %02X",param_1,param_2);
      FUN_0802af30(0xd);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
