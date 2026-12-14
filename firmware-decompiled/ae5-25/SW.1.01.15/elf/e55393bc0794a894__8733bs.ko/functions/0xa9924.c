// 功能：实现 hal_btcoex_SetAntIsolationType：设置、写入或发送数据；按多分支选择处理路径，读写参数对象字段，使用常量 0x44f0、0xa38c。
// 名称：hal_btcoex_SetAntIsolationType
// 地址：0xa9924
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_SetAntIsolationType(int param_1,undefined4 param_2)

{
  *(char *)(*(int *)(param_1 + 0x44f0) + 0xa38c) = (char)param_2;
  switch(param_2) {
  case 0:
    GLBtCoexist[0x11] = 0;
    return;
  case 1:
    GLBtCoexist[0x11] = 1;
    return;
  case 2:
    GLBtCoexist[0x11] = 2;
    return;
  case 3:
    GLBtCoexist[0x11] = 3;
    return;
  case 4:
    GLBtCoexist[0x11] = 4;
  }
  return;
}
