// 功能：功能未能确认；函数体调用了 FUN_414d5962。
// 名称：FUN_414d6b0c
// 地址：0x414d6b0c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414d6b0c(int param_1,int param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_24;
  undefined4 uStack_20;

  iVar2 = (param_2 - param_1 >> 3) * -0x55555555;
  uStack_20 = param_3;
  while (0 < iVar2) {
    iVar3 = iVar2 >> 1;
    local_24 = param_1;
    FUN_414d5962(&local_24,iVar3);
    iVar1 = (*param_4)(local_24,param_3);
    if (iVar1 != 0) {
      param_1 = local_24 + 0x18;
      iVar3 = (iVar2 - iVar3) + -1;
    }
    iVar2 = iVar3;
  }
  return param_1;
}
