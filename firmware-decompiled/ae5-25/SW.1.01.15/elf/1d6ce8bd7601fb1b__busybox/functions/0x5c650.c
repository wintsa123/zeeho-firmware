// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009012e、FUN_00097514、FUN_0008b8ec，操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005c650
// 地址：0x5c650
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005c650(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  piVar1 = DAT_000d9a80;
  iVar3 = 0;
  iVar4 = *DAT_000d9a80;
  iVar6 = DAT_000d9a80[1];
  while( true ) {
    if (iVar6 <= iVar3) {
      iVar3 = FUN_0009012e(iVar4,0x804,iVar6);
      *piVar1 = iVar3;
      iVar5 = piVar1[1];
      uVar2 = FUN_00097514(param_1);
      iVar4 = *piVar1;
      iVar6 = piVar1[1];
      *(undefined4 *)(iVar3 + iVar5 * 8) = uVar2;
      *(int *)(iVar4 + iVar6 * 8 + 4) = param_2;
      piVar1[1] = iVar6 + 1;
      return;
    }
    iVar7 = iVar4 + iVar3 * 8;
    iVar5 = FUN_0008b8ec(param_1,*(undefined4 *)(iVar4 + iVar3 * 8));
    if (iVar5 == 0) break;
    iVar3 = iVar3 + 1;
  }
  *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + param_2;
  return;
}
