// 功能：核对输入的 NFC 标识与已有记录，重复时返回 0xb，再检查可用位置。
// 名称：FUN_08025a8c
// 地址：0x8025a8c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_08025a8c(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == _DAT_20005594) {
    return 0xb;
  }
  if (_DAT_20005598 == param_1) {
    return 0xb;
  }
  if (_DAT_20005594 - 1U < 0xfffffffd || _DAT_20005594 == -2) {
    if (_DAT_20005598 - 1U < 0xfffffffd || _DAT_20005598 == -2) {
      return 0xe;
    }
    iVar2 = 4;
    iVar1 = 4;
  }
  else {
    iVar2 = 3;
    iVar1 = 3;
  }
  *(int *)(&DAT_20005588 + iVar1 * 4) = param_1;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x6a6,"f nfcID=%x",param_1);
  FUN_0802597c();
  FUN_080240ac(0,3,1);
  FUN_080240ac(4,3,1);
  return iVar2 + 1;
}
