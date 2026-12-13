// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：EXhalbtcoutsrc_SetAntNum
// 地址：0xa91f4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_SetAntNum(int param_1,undefined1 param_2)

{
  if (param_1 == 0) {
    GLBtCoexist[9] = param_2;
    GLBtCoexist[10] = param_2;
    return;
  }
  if (param_1 == 1) {
    GLBtCoexist[10] = param_2;
    return;
  }
  if (param_1 == 2) {
    GLBtCoexist[10] = param_2;
  }
  return;
}
