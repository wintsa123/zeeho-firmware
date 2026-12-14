// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097610、FUN_0009954a、FUN_000986b4、FUN_000977ac、FUN_000974ac，使用字符串 "OVERRUN"，并访问全局量 LAB_000643a4，根据条件分支处理。
// 名称：FUN_00064340
// 地址：0x64340
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00064340(undefined4 *param_1,code *param_2,undefined4 param_3)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint *local_58;
  undefined4 local_54;
  undefined1 auStack_50 [4];
  int local_4c;
  undefined1 *local_44;
  uint local_40;
  uint **local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  int local_2c;

  puVar1 = (uint *)FUN_00097610(0x2000);
  local_54 = 0x2000;
  local_58 = puVar1;
  do {
    while( true ) {
      local_40 = 0xc;
      local_3c = &local_58;
      local_38 = 1;
      uStack_34 = 0;
      local_30 = 0;
      local_2c = 0;
      local_44 = auStack_50;
      uVar2 = FUN_0009954a(*param_1,&local_44);
      if (-1 < (int)uVar2) break;
      piVar3 = (int *)FUN_000986b4();
      if (*piVar3 != 4) {
        FUN_000977ac("OVERRUN");
      }
    }
    if (uVar2 == 0) {
      pcVar4 = "EOF on netlink";
LAB_000643a4:
      FUN_000974ac(pcVar4);
LAB_000643a8:
      iVar6 = -1;
LAB_000643fe:
      FUN_0008603c(puVar1);
      if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000974c8("dump terminated");
      }
      return 0;
    }
    if (local_40 != 0xc) {
      pcVar4 = "sender address length == %d";
      uVar2 = local_40;
      goto LAB_000643b6;
    }
    for (puVar7 = puVar1; ((0xf < (int)uVar2 && (uVar5 = *puVar7, 0xf < uVar5)) && (uVar5 <= uVar2))
        ; puVar7 = (uint *)((int)puVar7 + uVar5)) {
      if (((local_4c == 0) && (puVar7[3] == param_1[2])) && (puVar7[2] == param_1[8])) {
        if ((short)puVar7[1] == 3) {
          iVar6 = 0;
          goto LAB_000643fe;
        }
        if ((short)puVar7[1] == 2) {
          if (0x23 < uVar5) {
            piVar3 = (int *)FUN_000986b4();
            *piVar3 = -puVar7[4];
            FUN_000977ac("RTNETLINK answers");
            goto LAB_000643a8;
          }
          pcVar4 = "ERROR truncated";
          goto LAB_000643a4;
        }
        iVar6 = (*param_2)(auStack_50,puVar7,param_3);
        if (iVar6 < 0) goto LAB_000643fe;
      }
      uVar5 = *puVar7 + 3 & 0xfffffffc;
      uVar2 = uVar2 - uVar5;
    }
    if (local_2c << 0x1a < 0) {
      FUN_000974ac("message truncated");
    }
    else if (uVar2 != 0) {
      pcVar4 = "remnant of size %d!";
LAB_000643b6:
                    /* WARNING: Subroutine does not return */
      FUN_000974c8(pcVar4,uVar2);
    }
  } while( true );
}
