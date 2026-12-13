// 功能：功能未能确认；检查条件 param_1 < 1。
// 名称：LightLevel_LightVal
// 地址：0x11401c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LightLevel_LightVal(int) */

undefined4 LightLevel_LightVal(int param_1)

{
  if (4 < param_1) {
    param_1 = 5;
  }
  if (param_1 < 1) {
    param_1 = 1;
  }
  return *(undefined4 *)(lightValueBuf + param_1 * 4);
}
