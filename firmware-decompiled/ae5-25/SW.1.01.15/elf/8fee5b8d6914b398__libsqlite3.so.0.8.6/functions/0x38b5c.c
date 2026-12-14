// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00038ac0、FUN_0002df1c、FUN_000207bc，操作全局量 DAT_000859f0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00038b5c
// 地址：0x38b5c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00038b5c(int *param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  piVar5 = (int *)param_1[0x1e];
  iVar7 = param_1[2];
  iVar8 = *param_1;
  while( true ) {
    if (piVar5 == (int *)0x0) {
      return;
    }
    iVar2 = piVar5[2];
    iVar1 = *(int *)(iVar8 + 0x10);
    iVar6 = piVar5[3];
    bVar3 = *(char *)((int)param_1 + 0x13) - 1;
    if (*(char *)((int)param_1 + 0x13) == '\0') {
      iVar4 = param_1[0xb] + 1;
      param_1[0xb] = iVar4;
    }
    else {
      *(byte *)((int)param_1 + 0x13) = bVar3;
      iVar4 = param_1[bVar3 + 0x58];
    }
    FUN_00038ac0(param_1,0,iVar2,*(undefined4 *)(*(int *)(iVar1 + iVar2 * 0x10 + 0xc) + 0x48),0x69);
    iVar1 = FUN_0002df1c(iVar7,5,&DAT_000859f0);
    if (iVar1 == 0) break;
    iVar2 = iVar6 + 1;
    *(int *)(iVar1 + 4) = iVar2;
    *(int *)(iVar1 + 0x34) = iVar4;
    *(int *)(iVar1 + 0x44) = iVar4;
    *(int *)(iVar1 + 0x1c) = iVar2;
    *(int *)(iVar1 + 0x48) = iVar2;
    *(int *)(iVar1 + 0x2c) = iVar6 + -1;
    *(undefined1 *)(iVar1 + 0x3f) = 8;
    if (iVar4 != 0) {
      FUN_000207bc(param_1,iVar4);
    }
    piVar5 = (int *)*piVar5;
  }
  return;
}
