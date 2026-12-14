// 功能：实现 xmlSAX2HasInternalSubset：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlSAX2HasInternalSubset
// 地址：0x9aea8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlSAX2HasInternalSubset(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (((param_1 != 0) && (uVar1 = 0, *(int *)(param_1 + 8) != 0)) &&
     (uVar1 = 0, *(int *)(*(int *)(param_1 + 8) + 0x2c) != 0)) {
    uVar1 = 1;
  }
  return uVar1;
}
