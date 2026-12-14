// 功能：实现 xmlXPathNotEqualValues：检查条件或比较数据并返回判断结果；调用 FUN_0006d6a4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlXPathNotEqualValues
// 地址：0x6e67c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlXPathNotEqualValues(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0xc) == 0)) {
    return 0;
  }
  uVar1 = FUN_0006d6a4();
  return uVar1;
}
