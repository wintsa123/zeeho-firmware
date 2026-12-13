// 功能：功能未能确认；可见将 0 写入 _DAT_200057dc 的操作。
// 名称：FUN_080252cc
// 地址：0x80252cc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_080252cc(int param_1,int param_2,int param_3)

{
  uint uVar1;
  bool bVar2;

  if ((param_3 == 0xa5a5) && (param_1 == param_2)) {
    _DAT_200057dc = 0;
    uVar1 = (uint)DAT_20005787;
    if (*(char *)(uVar1 + 0x200057d4) == '\x01') {
      _DAT_200057e0 = _DAT_200057e0 + 1;
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x14b0,"bkp-%s:check crc is right,cnt_sector=%d",
                   *(undefined4 *)(uVar1 * 4 + 0x200001e8),_DAT_200057e0);
      bVar2 = 1 < _DAT_200057e0;
      if (bVar2) {
        _DAT_200057e0 = 0;
        uVar1 = (uint)DAT_20005787;
        *(undefined1 *)(uVar1 + 0x200057d4) = 0;
        *(undefined1 *)(uVar1 + 0x200057e4) = 1;
      }
      DAT_200057d1 = 0;
    }
    else {
      if ((byte)((&DAT_20005780)[uVar1] + 1) < 2) {
        (&DAT_20005780)[uVar1] = (&DAT_20005780)[uVar1] + 1;
      }
      else {
        (&DAT_20005780)[uVar1] = 0;
      }
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x14c3,"bkp-%s:check crc over,next %d",*(undefined4 *)(uVar1 * 4 + 0x200001e8),
                   (&DAT_20005780)[uVar1]);
      bVar2 = true;
      *(undefined1 *)(DAT_20005787 + 0x200057e4) = 1;
    }
  }
  else {
    _DAT_200057dc = _DAT_200057dc + 1;
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x14cc,"bkp-%s:rewrite=%d",*(undefined4 *)((uint)DAT_20005787 * 4 + 0x200001e8),
                 _DAT_200057dc);
    if (_DAT_200057dc < 3) {
      bVar2 = false;
    }
    else {
      _DAT_200057dc = 0;
      uVar1 = (uint)DAT_20005787;
      if (*(char *)(uVar1 + 0x200057d4) == '\x01') {
        _DAT_200057e0 = _DAT_200057e0 + 1;
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                     ,0x14d3,"bkp-%s:cnt_sector=%d",*(undefined4 *)(uVar1 * 4 + 0x200001e8),
                     _DAT_200057e0);
        if (_DAT_200057e0 < 2) {
          bVar2 = false;
        }
        else {
          bVar2 = false;
          _DAT_200057e0 = 0;
          uVar1 = (uint)DAT_20005787;
          *(undefined1 *)(uVar1 + 0x200057e4) = 2;
          *(undefined1 *)(uVar1 + 0x200057d4) = 0;
          DAT_200057cf = 1;
        }
      }
      else {
        if ((byte)((&DAT_20005780)[uVar1] + 1) < 2) {
          (&DAT_20005780)[uVar1] = (&DAT_20005780)[uVar1] + 1;
        }
        else {
          (&DAT_20005780)[uVar1] = 0;
        }
        FUN_080206f0(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                     ,0x14e3,"bkp-%s:index=%d",*(undefined4 *)(uVar1 * 4 + 0x200001e8),
                     (&DAT_20005780)[uVar1]);
        *(undefined1 *)(DAT_20005787 + 0x200057e4) = 2;
        DAT_200057cf = 1;
        bVar2 = false;
      }
    }
  }
  return bVar2;
}
