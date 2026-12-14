// 功能：实现 xmlAutomataNewCounter：初始化、分配或创建对象并建立所需关联；调用 FUN_0008332c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlAutomataNewCounter
// 地址：0x88908
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlAutomataNewCounter(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return -1;
  }
  iVar1 = FUN_0008332c();
  if (iVar1 < 0) {
    return -1;
  }
  iVar2 = *(int *)(param_1 + 0x40);
  *(undefined4 *)(iVar2 + iVar1 * 8) = param_2;
  *(undefined4 *)(iVar2 + iVar1 * 8 + 4) = param_3;
  return iVar1;
}
