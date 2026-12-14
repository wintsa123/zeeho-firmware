// 功能：实现 rightRef：处理相关业务逻辑；调用 QString::rightRef，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rightRef
// 地址：0x4150dac4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::rightRef(int) const */

void QString::rightRef(int param_1)

{
  int *in_r1;
  uint in_r2;
  uint uVar1;

  uVar1 = *(uint *)(*in_r1 + 4);
  *(int **)param_1 = in_r1;
  if (uVar1 <= in_r2) {
    in_r2 = uVar1;
  }
  *(uint *)(param_1 + 4) = uVar1 - in_r2;
  *(uint *)(param_1 + 8) = in_r2;
  return;
}
