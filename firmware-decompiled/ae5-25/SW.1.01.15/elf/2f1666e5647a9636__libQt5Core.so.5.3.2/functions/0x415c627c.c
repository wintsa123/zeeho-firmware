// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5546、QHashData::free_helper，操作全局量 LAB_415c660e_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415c627c
// 地址：0x415c627c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_415c627c(int *param_1)

{
  int iVar1;

  iVar1 = FUN_414d5546(*param_1 + 8);
  if (iVar1 == 0) {
    QHashData::free_helper((QHashData *)*param_1,(_func_void_Node_ptr *)&LAB_415c660e_1);
  }
  return param_1;
}
