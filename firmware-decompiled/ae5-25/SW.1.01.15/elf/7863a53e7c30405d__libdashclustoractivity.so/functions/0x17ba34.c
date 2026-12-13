// 功能：功能未能确认；检查条件 param_1 < 8。
// 名称：QRspec_getFormatInfo
// 地址：0x17ba34
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 QRspec_getFormatInfo(uint param_1,int param_2)

{
  if (param_1 < 8) {
    return *(undefined4 *)(&DAT_001a9c5c + (param_1 + param_2 * 8) * 4);
  }
  return 0;
}
