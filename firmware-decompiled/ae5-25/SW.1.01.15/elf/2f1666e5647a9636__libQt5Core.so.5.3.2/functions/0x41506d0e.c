// 功能：功能未能确认；可见将 0 写入 param_1 偏移 3 处的操作。
// 名称：FUN_41506d0e
// 地址：0x41506d0e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_41506d0e(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = QArrayData::shared_null;
  param_1[1] = QArrayData::shared_null;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  FUN_41506a34(param_1 + 1,0x7fffffff,0x2c2c,0,param_4);
  return param_1;
}
