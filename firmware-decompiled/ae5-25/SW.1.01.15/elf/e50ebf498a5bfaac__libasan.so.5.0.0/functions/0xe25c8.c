// 功能：功能未能确认；函数体调用了 FUN_000e6ef0。
// 名称：FUN_000e25c8
// 地址：0xe25c8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e25c8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  FUN_000e6ef0("Available flags for %s:\n",DAT_0012f958,0xe18,&DAT_0012f958,param_4);
  if (0 < param_1[1]) {
    iVar4 = 0;
    iVar5 = 0;
    do {
      iVar3 = *param_1;
      iVar5 = iVar5 + 1;
      iVar2 = iVar3 + iVar4;
      puVar1 = (undefined4 *)(iVar3 + iVar4);
      iVar4 = iVar4 + 0xc;
      FUN_000e6ef0("\t%s\n\t\t- %s\n",*puVar1,*(undefined4 *)(iVar2 + 4),iVar3,param_4);
    } while (iVar5 < param_1[1]);
  }
  return;
}
