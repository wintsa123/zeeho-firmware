// 功能：实现 boundingBox：处理相关业务逻辑；调用 QFontEngineQPA::boundingBox、findGlyph，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：boundingBox
// 地址：0x41b53a58
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineQPA::boundingBox(unsigned int) */

uint QFontEngineQPA::boundingBox(uint param_1)

{
  byte *pbVar1;
  QFontEngineQPA *in_r1;
  uint in_r2;

  *(undefined4 *)param_1 = 6400000;
  *(undefined4 *)(param_1 + 4) = 6400000;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  pbVar1 = (byte *)findGlyph(in_r1,in_r2);
  if (pbVar1 != (byte *)0x0) {
    *(int *)param_1 = (int)(char)pbVar1[3] << 6;
    *(int *)(param_1 + 4) = (int)(char)pbVar1[4] << 6;
    *(uint *)(param_1 + 8) = (uint)*pbVar1 << 6;
    *(uint *)(param_1 + 0xc) = (uint)pbVar1[1] << 6;
    *(int *)(param_1 + 0x10) = (int)(char)pbVar1[5] << 6;
  }
  return param_1;
}
