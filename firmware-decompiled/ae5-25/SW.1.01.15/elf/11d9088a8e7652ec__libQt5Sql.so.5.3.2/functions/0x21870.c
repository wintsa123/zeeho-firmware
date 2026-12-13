// 功能：功能未能确认；可见将 1 写入 param_1 偏移 4 处的操作。
// 名称：FUN_00021870
// 地址：0x21870
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00021870(int param_1)

{
  FUN_00021cb6();
  *(undefined4 *)(param_1 + 4) = 1;
  return param_1;
}
