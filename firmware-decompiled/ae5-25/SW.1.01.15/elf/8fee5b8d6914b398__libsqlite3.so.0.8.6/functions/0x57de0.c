// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017998、FUN_000355e4、FUN_0003c410、FUN_0001cfe0、FUN_00027e74，使用字符串 "no such module: %s"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00057de0
// 地址：0x57de0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00057de0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 local_2c [2];

  iVar5 = *param_1;
  if ((int)((uint)*(byte *)((int)param_2 + 0x2a) << 0x1b) < 0) {
    for (piVar4 = (int *)param_2[0xe]; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[6]) {
      if (iVar5 == *piVar4) {
        return 0;
      }
    }
    iVar1 = FUN_00017998(iVar5 + 0x140,*(undefined4 *)param_2[0xd],local_2c);
    if ((iVar1 == 0) || (piVar4 = *(int **)(iVar1 + 8), piVar4 == (int *)0x0)) {
      FUN_000355e4(param_1,"no such module: %s",*(undefined4 *)param_2[0xd]);
      return 1;
    }
    local_2c[0] = 0;
    iVar1 = FUN_0003c410(iVar5,param_2,piVar4,*(undefined4 *)(*piVar4 + 8),local_2c);
    if (iVar1 != 0) {
      FUN_000355e4(param_1,"%s",local_2c[0]);
      FUN_0001cfe0(iVar5,local_2c[0]);
      return 1;
    }
    FUN_0001cfe0(iVar5,local_2c[0]);
    if ((int)((uint)*(byte *)((int)param_2 + 0x2a) << 0x1b) < 0) {
      return 0;
    }
  }
  if (0 < *(short *)((int)param_2 + 0x22)) {
    return 0;
  }
  if (*(short *)((int)param_2 + 0x22) != 0) {
    FUN_000355e4(param_1,"view %s is circularly defined",*param_2);
    return 1;
  }
  puVar2 = (undefined4 *)FUN_00027e74(iVar5,param_2[3],0);
  if (puVar2 == (undefined4 *)0x0) {
    uVar7 = 1;
  }
  else {
    iVar6 = param_1[10];
    FUN_00018da8(param_1,puVar2[7]);
    iVar1 = *(int *)(iVar5 + 0x100);
    uVar7 = *(undefined4 *)(iVar5 + 0x128);
    *(undefined2 *)((int)param_2 + 0x22) = 0xffff;
    *(int *)(iVar5 + 0x100) = iVar1 + 1;
    *(undefined4 *)(iVar5 + 0x128) = 0;
    iVar1 = FUN_00057d50(param_1,puVar2);
    iVar3 = param_2[6];
    *(undefined4 *)(iVar5 + 0x128) = uVar7;
    param_1[10] = iVar6;
    if (iVar3 == 0) {
      if (iVar1 == 0) {
        uVar7 = 1;
        *(undefined2 *)((int)param_2 + 0x22) = 0;
      }
      else {
        uVar7 = *(undefined4 *)(iVar1 + 4);
        *(undefined2 *)((int)param_2 + 0x22) = *(undefined2 *)(iVar1 + 0x22);
        param_2[1] = uVar7;
        *(undefined2 *)(iVar1 + 0x22) = 0;
        *(undefined4 *)(iVar1 + 4) = 0;
        uVar7 = 0;
      }
    }
    else {
      FUN_00057b10(*param_1,iVar3,(int)param_2 + 0x22,param_2 + 1);
      uVar7 = 0;
      if (*(char *)(iVar5 + 0x45) == '\0') {
        if (param_1[9] == 0) {
          uVar7 = 0;
          if ((int)*(short *)((int)param_2 + 0x22) == *(int *)*puVar2) {
            FUN_0003b590(param_1,param_2,puVar2,puVar2 + 7);
          }
        }
        else {
          uVar7 = 0;
        }
      }
    }
    FUN_00026344(iVar5,iVar1);
    FUN_00025be8(iVar5,puVar2,1);
    *(int *)(iVar5 + 0x100) = *(int *)(iVar5 + 0x100) + -1;
  }
  *(ushort *)(param_2[0x10] + 0x4e) = *(ushort *)(param_2[0x10] + 0x4e) | 2;
  return uVar7;
}
