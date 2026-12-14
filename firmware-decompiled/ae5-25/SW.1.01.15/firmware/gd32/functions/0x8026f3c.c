// 功能：根据异步写结果决定重写或进入读回核对路径。
// 名称：FUN_08026f3c
// 地址：0x8026f3c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08026f3c(void)

{
  uint uVar1;

  uVar1 = (uint)DAT_20005740;
  if (DAT_2000573f == '\x01') {
    FUN_080324a8((&DAT_0805244c)[uVar1 * 8],0x200056ac);
    DAT_2000573f = '\0';
    DAT_20005730 = 0;
    _DAT_2000576e = 0;
    _DAT_2000572c = 0;
    DAT_2000576c = 5;
  }
  else {
    _DAT_20005770 = _DAT_20005770 + 1;
    if (9 < _DAT_20005770) {
      _DAT_20005770 = 0;
      _DAT_2000572e = _DAT_2000572e + 1;
      if (_DAT_2000572e < 3) {
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                     ,0x183b,"EEP-%s:rewrite %d",*(undefined4 *)(uVar1 * 4 + 0x200001b4),
                     _DAT_2000572e);
        DAT_2000576c = 2;
      }
      else {
        _DAT_2000572e = 0;
        FUN_080206f0(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                     ,0x1835,"EEP-%s:rewrite fail",*(undefined4 *)(uVar1 * 4 + 0x200001b4));
        FUN_08038410(DAT_20005740,3);
        DAT_2000576c = 1;
      }
    }
  }
  return;
}
