// 功能：实现 enumerator：处理相关业务逻辑；调用 QMetaObjectBuilder::enumerator、FUN_415a7e7e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：enumerator
// 地址：0x415a5804
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::enumerator(int) const */

int QMetaObjectBuilder::enumerator(int param_1)

{
  int iVar1;
  int in_r1;
  int in_r2;

  if ((in_r2 < 0) || (iVar1 = FUN_415a7e7e(*(int *)(in_r1 + 4) + 0x20), iVar1 <= in_r2)) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  else {
    *(int *)param_1 = in_r1;
    *(int *)(param_1 + 4) = in_r2;
  }
  return param_1;
}
