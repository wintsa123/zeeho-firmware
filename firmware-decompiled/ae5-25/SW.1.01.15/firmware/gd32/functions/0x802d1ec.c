// 功能：检查 VHAL 同步状态，更新通信通知字段，按条件提交 MCU_COMM_NOTIFY 信号。
// 名称：FUN_0802d1ec
// 地址：0x802d1ec
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0802d1ec(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((param_1 != 0) || (_DAT_200069dc != param_2)) {
      _DAT_200069dc = (ushort)param_2;
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x8af,"CommNotify:%d",param_2);
      FUN_0802af30(0x33);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
