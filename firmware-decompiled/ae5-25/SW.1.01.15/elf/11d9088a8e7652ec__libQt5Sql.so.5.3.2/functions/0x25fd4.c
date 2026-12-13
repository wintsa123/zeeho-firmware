// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00025fd4
// 地址：0x25fd4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_00025fd4(void *param_1)

{
  FUN_00025f54();
  operator_delete(param_1);
  return param_1;
}
