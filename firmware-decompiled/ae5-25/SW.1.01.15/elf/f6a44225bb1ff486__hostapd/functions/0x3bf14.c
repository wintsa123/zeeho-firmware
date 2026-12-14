// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003bb0c、FUN_00032538，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003bf14
// 地址：0x3bf14
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003bf14(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x30);
    iVar3 = 0;
    while (iVar1 != 0) {
      iVar4 = *(int *)(iVar1 + 0x34);
      if ((param_2 == 0) || (iVar2 = iVar1, *(int *)(iVar1 + 0xc) == 0)) {
        if (iVar3 == 0) {
          *(int *)(param_1 + 0x30) = iVar4;
        }
        else {
          *(int *)(iVar3 + 0x34) = iVar4;
        }
        iVar4 = *(int *)(iVar1 + 0x34);
        FUN_0003bb0c(iVar1);
        *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -1;
        iVar2 = iVar3;
      }
      iVar1 = iVar4;
      iVar3 = iVar2;
    }
    if (*(int *)(param_1 + 0x30) == 0) {
      FUN_00032538(0x3c769,param_1,0,param_4);
      return;
    }
  }
  return;
}
