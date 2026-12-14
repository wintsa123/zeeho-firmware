// 功能：实现 EXhalbtcoutsrc_SetChipType：设置、写入或发送数据；按多分支选择处理路径。
// 名称：EXhalbtcoutsrc_SetChipType
// 地址：0xa9184
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_SetChipType(undefined4 param_1)

{
  switch(param_1) {
  case 3:
    GLBtCoexist[8] = 1;
    return;
  case 4:
    GLBtCoexist[8] = 2;
    return;
  default:
    GLBtCoexist[8] = 0;
    return;
  case 6:
    GLBtCoexist[8] = 3;
    return;
  case 7:
    GLBtCoexist[8] = 4;
    return;
  case 8:
    GLBtCoexist[8] = 5;
    return;
  }
}
