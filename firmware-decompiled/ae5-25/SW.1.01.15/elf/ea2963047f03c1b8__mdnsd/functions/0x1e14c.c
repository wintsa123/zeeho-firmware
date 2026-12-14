// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cd9c、FUN_00033476、s、FUN_0001830c、FUN_0001db40，使用字符串 "GenerateNegativeResponse: ERROR!! CurrentQues…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0001e14c
// 地址：0x1e14c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001e14c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 700);
  if (iVar2 == 0) {
    FUN_0003cd9c(0,"GenerateNegativeResponse: ERROR!! CurrentQuestion not set");
    return;
  }
  if (DAT_0007ad18 != 0) {
    uVar1 = FUN_00033476(*(undefined2 *)(iVar2 + 0x270));
    FUN_0003cd9c(3,"GenerateNegativeResponse: Generating negative response for question %##s (%s)",
                 iVar2 + 0x170,uVar1);
  }
  FUN_0001830c(param_1,param_1 + 0x7fdc,iVar2 + 0x170,*(undefined4 *)(iVar2 + 4),
               *(undefined2 *)(iVar2 + 0x270),*(undefined2 *)(iVar2 + 0x272),0x3c,param_2,0);
  FUN_0001db40(param_1,param_1 + 0x7fdc,param_3);
  if (iVar2 == *(int *)(param_1 + 700)) {
    *(undefined4 *)(iVar2 + 0x10) = 0;
  }
  *(undefined1 *)(param_1 + 0x7fe0) = 0;
  return;
}
