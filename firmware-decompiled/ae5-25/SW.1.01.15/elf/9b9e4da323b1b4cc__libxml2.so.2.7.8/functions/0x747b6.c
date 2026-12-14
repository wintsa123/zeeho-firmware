// 功能：实现 xmlAutomataIsDeterminist：检查条件或比较数据并返回判断结果；调用 FUN_000725b0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlAutomataIsDeterminist
// 地址：0x747b6
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlAutomataIsDeterminist(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x44);
    if (iVar1 == -1) {
      iVar1 = FUN_000725b0();
      return iVar1;
    }
  }
  return iVar1;
}
