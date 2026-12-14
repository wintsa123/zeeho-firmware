// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00031f9c、sqlite3_mutex_enter、FUN_000277f0、CARRY4、SBORROW4，操作全局量 LAB_00056f10、LAB_00056f24，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00056e6c
// 地址：0x56e6c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_00056e6c(int param_1,undefined4 param_2,uint param_3,uint param_4,code *param_5)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;

  if (param_1 == 0) {
    uVar5 = FUN_00031f9c(0x14aec);
    return uVar5;
  }
  iVar8 = *(int *)(param_1 + 0x18);
  sqlite3_mutex_enter(*(undefined4 *)(iVar8 + 0xc));
  if ((int)(param_3 | param_4) < 0) {
LAB_00056f10:
    *(undefined4 *)(iVar8 + 0x34) = 1;
    uVar5 = 1;
    FUN_000277f0(iVar8);
    cVar1 = *(char *)(iVar8 + 0x45);
  }
  else {
    uVar5 = *(uint *)(param_1 + 4);
    iVar4 = ((int)param_3 >> 0x1f) + ((int)param_4 >> 0x1f) + (uint)CARRY4(param_3,param_4);
    iVar6 = (int)uVar5 >> 0x1f;
    bVar9 = uVar5 < param_3 + param_4;
    if ((int)((iVar6 - iVar4) - (uint)bVar9) < 0 !=
        (SBORROW4(iVar6,iVar4) != SBORROW4(iVar6 - iVar4,(uint)bVar9))) goto LAB_00056f10;
    iVar4 = *(int *)(param_1 + 0x14);
    if (iVar4 != 0) {
      piVar2 = *(int **)(param_1 + 0x10);
      if (*(char *)(*piVar2 + 9) != '\0') {
        FUN_0001f48c(*piVar2);
        piVar2 = *(int **)(param_1 + 0x10);
      }
      uVar5 = (*param_5)(piVar2,*(int *)(param_1 + 8) + param_4,param_3,param_2);
      iVar6 = **(int **)(param_1 + 0x10);
      if ((*(char *)(iVar6 + 9) != '\0') &&
         (iVar7 = *(int *)(iVar6 + 0xc) + -1, *(int *)(iVar6 + 0xc) = iVar7, iVar7 == 0)) {
        FUN_0001f4c8();
      }
      if (uVar5 == 4) {
        FUN_00056884(iVar4);
        *(undefined4 *)(param_1 + 0x14) = 0;
        *(undefined4 *)(iVar8 + 0x34) = 4;
      }
      else {
        *(uint *)(iVar4 + 0x28) = uVar5;
        *(uint *)(iVar8 + 0x34) = uVar5;
        if (uVar5 == 0) {
          if (*(int *)(iVar8 + 0xf4) != 0) {
            FUN_000277f0(iVar8,0);
          }
          cVar1 = *(char *)(iVar8 + 0x45);
          goto joined_r0x00056f4a;
        }
      }
      FUN_000277f0(iVar8,uVar5);
      if (*(char *)(iVar8 + 0x45) != '\0' || uVar5 == 0xc0a) goto LAB_00056f24;
      goto LAB_00056f00;
    }
    uVar5 = 4;
    *(undefined4 *)(iVar8 + 0x34) = 4;
    FUN_000277f0(iVar8,4);
    cVar1 = *(char *)(iVar8 + 0x45);
  }
joined_r0x00056f4a:
  if (cVar1 != '\0') {
LAB_00056f24:
    uVar5 = FUN_00027830(iVar8);
    sqlite3_mutex_leave(*(undefined4 *)(iVar8 + 0xc));
    return uVar5;
  }
LAB_00056f00:
  uVar3 = *(uint *)(iVar8 + 0x38);
  sqlite3_mutex_leave(*(undefined4 *)(iVar8 + 0xc));
  return uVar5 & uVar3;
}
