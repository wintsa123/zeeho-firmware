// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_414fb100
// 地址：0x414fb100
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_414fb100(void *param_1)

{
  FUN_414fb0dc();
  operator_delete(param_1);
  return param_1;
}
