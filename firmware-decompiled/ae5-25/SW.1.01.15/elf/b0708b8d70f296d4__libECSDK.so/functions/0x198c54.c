// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a1ea8、__aeabi_ldivmod、FUN_00197f84、FUN_001af5c4、FUN_001a1ef0，使用字符串 "Internal error removing splay node = %d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00198c54
// 地址：0x198c54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00198c54(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int extraout_r2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  int local_30;
  int local_2c;

  iVar8 = *(int *)(param_1 + 0x78);
  if (iVar8 == 0) {
    return;
  }
  FUN_001a1ea8(&local_30);
  iVar2 = __aeabi_ldivmod(param_3,param_4,1000,0);
  iVar2 = local_30 + iVar2;
  local_30 = iVar2;
  __aeabi_ldivmod(param_3,param_4,1000,0);
  iVar6 = param_5 * 0x18;
  local_2c = extraout_r2 * 1000 + local_2c;
  if (999999 < local_2c) {
    local_30 = iVar2 + 1;
    local_2c = local_2c + -1000000;
  }
  FUN_00197f84(param_1,param_5);
  iVar7 = iVar6 + 0xcc4 + param_1;
  *(int *)(param_1 + iVar6 + 0xcd0) = local_30;
  *(int *)(iVar6 + 0xcd0 + param_1 + 4) = local_2c;
  *(int *)(param_1 + iVar6 + 0xcd8) = param_5;
  iVar2 = FUN_001af5c4(param_1 + 0xcb4);
  piVar4 = (int *)0x0;
  if ((iVar2 != 0) && (piVar4 = *(int **)(param_1 + 0xcb4), piVar4 != (int *)0x0)) {
    piVar1 = piVar4;
    piVar4 = (int *)0x0;
    do {
      piVar5 = piVar1;
      uVar9 = FUN_001a1ef0(*(undefined4 *)(*piVar5 + 0xc),*(undefined4 *)(*piVar5 + 0x10),
                           *(undefined4 *)(iVar7 + 0xc),*(undefined4 *)(iVar7 + 0x10));
      if ((int)(uint)((int)uVar9 == 0) <= (int)((ulonglong)uVar9 >> 0x20)) break;
      piVar1 = (int *)piVar5[2];
      piVar4 = piVar5;
    } while ((int *)piVar5[2] != (int *)0x0);
  }
  FUN_001af54c(param_1 + 0xcb4,piVar4,iVar7,iVar7);
  piVar4 = (int *)(param_1 + 0xc90);
  if ((*(int *)(param_1 + 0xc90) != 0) || (*(int *)(param_1 + 0xc94) != 0)) {
    uVar9 = FUN_001a1ef0(local_30,local_2c,*piVar4,*(undefined4 *)(param_1 + 0xc94));
    if ((int)(uint)((int)uVar9 == 0) <= (int)((ulonglong)uVar9 >> 0x20)) {
      return;
    }
    iVar2 = FUN_0019b344(*(undefined4 *)(iVar8 + 0x5c),param_1 + 0xc98,iVar8 + 0x5c);
    if (iVar2 != 0) {
      FUN_001a9198(param_1,"Internal error removing splay node = %d\n",iVar2);
    }
  }
  uVar3 = *(undefined4 *)(iVar8 + 0x5c);
  *piVar4 = local_30;
  *(int *)(param_1 + 0xc94) = local_2c;
  *(int *)(param_1 + 0xcb0) = param_1;
  uVar3 = FUN_0019b23c(*piVar4,*(undefined4 *)(param_1 + 0xc94),uVar3,param_1 + 0xc98);
  *(undefined4 *)(iVar8 + 0x5c) = uVar3;
  return;
}
