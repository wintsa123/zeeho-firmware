// 功能：实现 xmlAutomataNewCounter：初始化、分配或创建对象并建立所需关联；调用 FUN_0006ffc4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlAutomataNewCounter
// 地址：0x74728
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlAutomataNewCounter(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  if ((param_1 == 0) || (iVar1 = FUN_0006ffc4(), iVar1 < 0)) {
    iVar1 = -1;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x40);
    *(undefined4 *)(iVar2 + iVar1 * 8) = param_2;
    *(undefined4 *)(iVar2 + iVar1 * 8 + 4) = param_3;
  }
  return iVar1;
}
