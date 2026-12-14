// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009905c，根据条件分支处理，返回处理结果。
// 名称：FUN_0009805c
// 地址：0x9805c
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_0009805c(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;

  puVar1 = param_1;
  if (param_2 == 1) {
    puVar1 = (undefined4 *)0x80000000;
  }
  puVar4 = (undefined4 *)param_1[5];
  if (param_2 != 1) {
    puVar1 = (undefined4 *)0x0;
  }
  uVar2 = FUN_0009905c((uint)puVar1 | (param_1[3] + -4) - (int)puVar4);
  *puVar4 = uVar2;
  iVar5 = param_1[3] - param_1[2];
  iVar3 = (*(code *)param_1[1])(*param_1,param_1[2],iVar5,(code *)param_1[1],param_4);
  if (iVar5 == iVar3) {
    param_1[5] = param_1[2];
    param_1[3] = param_1[2] + 4;
  }
  return iVar5 == iVar3;
}
