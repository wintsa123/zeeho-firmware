// 功能：实现 CountLabels：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：CountLabels
// 地址：0x151b0c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CountLabels(byte *param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = (uint)*param_1;
  if (uVar2 == 0) {
    return 0;
  }
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    param_1 = param_1 + uVar2 + 1;
    uVar2 = (uint)*param_1;
  } while (uVar2 != 0);
  return iVar1;
}
