// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e008、FUN_0003c380、FUN_00020c88、FUN_0006f064、FUN_0001cfe0，使用字符串 "CREATE VIRTUAL TABLE %T"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007142c
// 地址：0x7142c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0007142c(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;

  puVar6 = (undefined4 *)param_1[0x6e];
  if (puVar6 != (undefined4 *)0x0) {
    iVar7 = *param_1;
    FUN_0002e008();
    iVar4 = puVar6[0xc];
    param_1[0x71] = 0;
    if (0 < iVar4) {
      if (*(char *)(iVar7 + 0x99) == '\0') {
        if (param_2 != (int *)0x0) {
          param_1[0x61] = (*param_2 - param_1[0x60]) + param_2[1];
        }
        uVar1 = FUN_0003c380(iVar7,"CREATE VIRTUAL TABLE %T",param_1 + 0x60);
        if (puVar6[0x10] == 0) {
          iVar4 = -1000000;
          pcVar5 = "sqlite_master";
          uVar3 = *(undefined4 *)(*(int *)(iVar7 + 0x10) + -16000000);
        }
        else {
          iVar4 = FUN_00020c88(iVar7);
          uVar3 = *(undefined4 *)(*(int *)(iVar7 + 0x10) + iVar4 * 0x10);
          if (iVar4 == 1) {
            pcVar5 = "sqlite_temp_master";
          }
          else {
            pcVar5 = "sqlite_master";
          }
        }
        FUN_0006f064(param_1,
                     "UPDATE %Q.%s SET type=\'table\', name=%Q, tbl_name=%Q, rootpage=0, sql=%Q WHERE rowid=#%d"
                     ,uVar3,pcVar5,*puVar6,*puVar6,uVar1,param_1[0x19]);
        FUN_0001cfe0(iVar7,uVar1);
        iVar8 = param_1[2];
        iVar2 = iVar8;
        if (iVar8 == 0) {
          iVar2 = FUN_0002cfcc(param_1,0);
          iVar8 = param_1[2];
        }
        FUN_0002d41c(*param_1,iVar8,iVar4);
        FUN_0002cf84(iVar2,0x96,0,0,0);
        uVar1 = FUN_0003c380(iVar7,"name=\'%q\' AND type=\'table\'",*puVar6);
        FUN_0002d1c4(iVar2,iVar4,uVar1);
        uVar1 = *puVar6;
        iVar7 = param_1[0xb] + 1;
        param_1[0xb] = iVar7;
        FUN_0002d02c(iVar2,iVar7,uVar1);
        FUN_0002cf84(iVar2,0x99,iVar4,iVar7,0);
      }
      else {
        iVar4 = FUN_0001e434(puVar6[0x10] + 8,*puVar6,puVar6);
        if (iVar4 == 0) {
          param_1[0x6e] = 0;
        }
        else if ((*(uint *)(iVar7 + 0x44) & 0xffff00) == 0) {
          FUN_0001d574(iVar7);
          return;
        }
      }
    }
  }
  return;
}
