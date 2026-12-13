// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xa0 处的操作。
// 名称：FUN_00093394
// 地址：0x93394
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_00093394(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;

  iVar2 = *(int *)(param_1 + 0xa0);
  uVar3 = *(int *)(param_1 + 0xa4) - iVar2;
  uVar1 = param_2[2] - param_2[1];
  if (uVar1 <= uVar3) {
    uVar3 = uVar1;
  }
  FUN_0009d99a(param_1 + 0xa8 + iVar2,param_2[1] + *param_2,uVar3,iVar2,param_4);
  iVar2 = *(int *)(param_1 + 0xa0);
  param_2[1] = param_2[1] + uVar3;
  iVar2 = uVar3 + iVar2;
  bVar4 = iVar2 == *(int *)(param_1 + 0xa4);
  *(int *)(param_1 + 0xa0) = iVar2;
  if (bVar4) {
    *(undefined4 *)(param_1 + 0xa0) = 0;
  }
  return bVar4;
}
