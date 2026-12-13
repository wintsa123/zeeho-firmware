// 功能：遍历周期回调表，按各项分频值生成交替状态并调用处理函数，主计数达到 40000 后回绕。
// 名称：FUN_0802ff60
// 地址：0x802ff60
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0802ff60(void)

{
  char *pcVar1;
  char *pcVar2;

  pcVar1 = (char *)&DAT_080548fc;
  do {
    pcVar2 = pcVar1 + 8;
    (**(code **)pcVar1)((uint)_DAT_20006c28 / (uint)(byte)pcVar1[4] & 1);
    pcVar1 = pcVar2;
  } while (pcVar2 !=
           "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/audio/audio.c"
          );
  _DAT_20006c28 = _DAT_20006c28 + 1;
  if (39999 < _DAT_20006c28) {
    _DAT_20006c28 = 0;
  }
  return;
}
