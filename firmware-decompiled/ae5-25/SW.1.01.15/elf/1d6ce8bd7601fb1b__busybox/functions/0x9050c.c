// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008fa74、FUN_0009d99a，操作全局量 LAB_0009055c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009050c
// 地址：0x9050c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009050c(int param_1,int *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iStack_28;
  int *piStack_24;
  uint uStack_20;

  iStack_28 = param_1;
  piStack_24 = param_2;
  uStack_20 = param_3;
  for (uVar2 = param_3; 5 < uVar2; uVar2 = uVar2 - iVar4) {
    iVar3 = *param_2;
    iVar4 = FUN_0008fa74(param_1,iVar3);
    if (iVar3 == 0) goto LAB_0009055c;
    param_1 = param_1 + iVar4;
    param_2 = param_2 + 1;
  }
  param_2 = param_2 + -1;
  for (; uVar2 != 0; uVar2 = uVar2 - uVar1) {
    param_2 = param_2 + 1;
    iVar4 = *param_2;
    uVar1 = FUN_0008fa74(&iStack_28,iVar4);
    if ((uVar2 < uVar1) || (FUN_0009d99a(param_1,&iStack_28,uVar1), iVar4 == 0)) break;
    param_1 = param_1 + uVar1;
  }
LAB_0009055c:
  return param_3 - uVar2;
}
