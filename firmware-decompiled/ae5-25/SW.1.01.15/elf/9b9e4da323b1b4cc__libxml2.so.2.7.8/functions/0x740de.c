// 功能：实现 xmlAutomataNewTransition：初始化、分配或创建对象并建立所需关联；调用 FUN_0006ff7c、xmlStrdup、FUN_00072a56、FUN_00070da4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlAutomataNewTransition
// 地址：0x740de
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlAutomataNewTransition(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if ((((param_1 != 0) && (param_2 != 0)) && (param_4 != 0)) &&
     (iVar1 = FUN_0006ff7c(param_1,5), iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 0x3c) = param_5;
    uVar2 = xmlStrdup(param_4);
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
    iVar3 = FUN_00072a56(param_1,param_2,param_3,iVar1);
    if (-1 < iVar3) {
      if (param_3 == 0) {
        return *(int *)(param_1 + 0x18);
      }
      return param_3;
    }
    FUN_00070da4(iVar1);
  }
  return 0;
}
