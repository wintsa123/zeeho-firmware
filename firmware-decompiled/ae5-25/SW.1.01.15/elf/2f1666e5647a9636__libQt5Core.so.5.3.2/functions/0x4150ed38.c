// 功能：实现 number：处理相关业务逻辑；调用 QString::number、setNum，返回处理结果。
// 名称：number
// 地址：0x4150ed38
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::number(unsigned long long, int) */

undefined4 * QString::number(ulonglong param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 in_stack_00000000;

  puVar1 = (undefined4 *)param_1;
  *puVar1 = QArrayData::shared_null;
  setNum(CONCAT44(in_stack_00000000,puVar1),param_2);
  return puVar1;
}
