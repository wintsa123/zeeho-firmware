// 功能：实现 xmlAutomataNewTransition：初始化、分配或创建对象并建立所需关联；调用 FUN_000832d4、xmlStrdup、FUN_0008651c、FUN_0008435c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlAutomataNewTransition
// 地址：0x88164
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlAutomataNewTransition(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if ((param_1 == 0 || (param_2 == 0 || param_4 == 0)) ||
     (iVar1 = FUN_000832d4(param_1,5,param_3,param_4,param_4), iVar1 == 0)) {
    return 0;
  }
  *(undefined4 *)(iVar1 + 0x3c) = param_5;
  uVar2 = xmlStrdup(param_4);
  *(undefined4 *)(iVar1 + 0x14) = uVar2;
  iVar3 = FUN_0008651c(param_1,param_2,param_3,iVar1);
  if (iVar3 < 0) {
    FUN_0008435c(iVar1);
    param_3 = 0;
  }
  else if (param_3 == 0) {
    param_3 = *(int *)(param_1 + 0x18);
  }
  return param_3;
}
