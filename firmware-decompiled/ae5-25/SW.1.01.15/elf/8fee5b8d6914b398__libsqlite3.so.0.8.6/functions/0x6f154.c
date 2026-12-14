// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017998、software_udf、FUN_00020c88、FUN_000356fc、FUN_0002cfcc，使用字符串 "sqlite_temp_master"，并访问全局量 LAB_0006f196，根据条件分支处理。
// 名称：FUN_0006f154
// 地址：0x6f154
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0006f154(int *param_1,undefined4 *param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined1 auStack_24 [4];

  iVar7 = *param_1;
  if (param_2[5] == 0) {
    iVar2 = FUN_00017998(param_2[6] + 8,param_2[1],auStack_24);
    if (iVar2 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0x6f25c);
      (*pcVar1)();
    }
    puVar4 = *(undefined4 **)(iVar2 + 8);
    iVar2 = -1000000;
    iVar3 = -16000000;
    uVar8 = *(undefined4 *)(*(int *)(iVar7 + 0x10) + -16000000);
  }
  else {
    iVar2 = FUN_00020c88(iVar7);
    iVar3 = FUN_00017998(param_2[6] + 8,param_2[1],auStack_24);
    puVar4 = (undefined4 *)0x0;
    if (iVar3 != 0) {
      puVar4 = *(undefined4 **)(iVar3 + 8);
    }
    iVar3 = iVar2 * 0x10;
    uVar8 = *(undefined4 *)(*(int *)(iVar7 + 0x10) + iVar3);
    if (iVar2 == 1) {
      uVar6 = 0xe;
      pcVar9 = "sqlite_temp_master";
      goto LAB_0006f196;
    }
  }
  uVar6 = 0x10;
  pcVar9 = "sqlite_master";
LAB_0006f196:
  iVar5 = FUN_000356fc(param_1,uVar6,*param_2,*puVar4,uVar8);
  if (iVar5 == 0) {
    iVar5 = FUN_000356fc(param_1,9,pcVar9,0,uVar8);
    if (iVar5 == 0) {
      iVar5 = param_1[2];
      if ((iVar5 == 0) && (iVar5 = FUN_0002cfcc(param_1), iVar5 == 0)) {
        return;
      }
      FUN_0006f064(param_1,"DELETE FROM %Q.%s WHERE name=%Q AND type=\'trigger\'",
                   *(undefined4 *)(*(int *)(iVar7 + 0x10) + iVar3),pcVar9,*param_2);
      FUN_0002d41c(*param_1,param_1[2],iVar2);
      uVar6 = *param_2;
      uVar8 = FUN_0002cf84(iVar5,0x8c,iVar2,0,0);
      FUN_000274a4(iVar5,uVar8,uVar6,0);
      return;
    }
  }
  return;
}
