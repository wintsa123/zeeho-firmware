// 功能：核对输入的 NFC 标识与已有记录，重复时返回 0xb，再检查可用位置。
// 名称：FUN_080259ec
// 地址：0x80259ec
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_080259ec(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == _DAT_20005588) {
    return 0xb;
  }
  if (param_1 == _DAT_2000558c) {
    return 0xb;
  }
  if (_DAT_20005590 == param_1) {
    return 0xb;
  }
  if (_DAT_20005588 - 1U < 0xfffffffd || _DAT_20005588 == -2) {
    if (_DAT_2000558c - 1U < 0xfffffffd || _DAT_2000558c == -2) {
      if (_DAT_20005590 - 1U < 0xfffffffd || _DAT_20005590 == -2) {
        return 0xe;
      }
      iVar2 = 2;
      iVar1 = 2;
    }
    else {
      iVar2 = 1;
      iVar1 = 1;
    }
  }
  else {
    iVar2 = 0;
    iVar1 = 0;
  }
  *(int *)(&DAT_20005588 + iVar1 * 4) = param_1;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x66c,"nfcID=%x",param_1);
  FUN_0802597c();
  FUN_080240ac(1,3);
  FUN_080240ac(4,3,1);
  return iVar2 + 1;
}
