// 功能：实现 constructor：初始化、分配或创建对象并建立所需关联；调用 QMetaObjectBuilder::constructor、FUN_415a7e74，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：constructor
// 地址：0x415a577a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::constructor(int) const */

int QMetaObjectBuilder::constructor(int param_1)

{
  int iVar1;
  int in_r1;
  uint in_r2;

  if (((int)in_r2 < 0) || (iVar1 = FUN_415a7e74(*(int *)(in_r1 + 4) + 0x10), iVar1 <= (int)in_r2)) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  else {
    *(int *)param_1 = in_r1;
    *(uint *)(param_1 + 4) = ~in_r2;
  }
  return param_1;
}
