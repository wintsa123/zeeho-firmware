// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c7b6、FUN_00067560、FUN_0009742a、FUN_0009c5da、FUN_000986b4，使用字符串 "download timed out"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_000675f0
// 地址：0x675f0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000675f0(undefined4 param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined4 local_30;
  undefined2 local_2c;

  puVar1 = DAT_000d9a80;
  uVar7 = DAT_000d9a80[0x13];
  local_30 = FUN_0009c7b6();
  local_2c = 3;
  FUN_00067560(0xffffffff);
  if (puVar1[0x17] != 0) goto LAB_000676ce;
  do {
    FUN_0009742a(local_30);
LAB_00067626:
    FUN_0009c5da(param_1);
    piVar2 = (int *)FUN_000986b4();
    *piVar2 = 0;
    if (puVar1[0x18] == 0) {
LAB_00067694:
      uVar5 = 0x1000;
    }
    else {
      uVar5 = *puVar1;
      uVar6 = puVar1[1];
      if ((int)(-(uint)(0xfff < uVar5) - uVar6) < 0 !=
          (SBORROW4(0,uVar6) != SBORROW4(-uVar6,(uint)(0xfff < uVar5)))) goto LAB_00067694;
      if ((int)uVar5 < 1) goto LAB_000676b4;
    }
    uVar5 = FUN_0009ca36(puVar1 + 0x1c,1,uVar5,param_1);
    if (0 < (int)uVar5) {
      FUN_00080e00(puVar1[0x15],puVar1 + 0x1c,uVar5);
      uVar6 = puVar1[4];
      uVar8 = VectorShiftRight(CONCAT44(uVar5,uVar5),0x20);
      puVar1[4] = uVar6 + uVar5;
      puVar1[5] = puVar1[5] + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar6,uVar5);
      if (puVar1[0x18] != 0) {
        uVar5 = *puVar1 - (uint)uVar8;
        uVar6 = (puVar1[1] - (int)((ulonglong)uVar8 >> 0x20)) - (uint)(*puVar1 < (uint)uVar8);
        *puVar1 = uVar5;
        puVar1[1] = uVar6;
        if (uVar6 == 0 && uVar5 == 0) goto LAB_000676b4;
      }
      uVar7 = puVar1[0x13];
LAB_0006768c:
      FUN_00067560(1);
      goto LAB_00067626;
    }
    if (*piVar2 == 0xb) {
      iVar3 = FUN_0001c150(&local_30,1,1000);
      if (((iVar3 == 0) && (uVar7 != 0)) && (uVar7 = uVar7 - 1, uVar7 == 0)) {
        FUN_00067560();
                    /* WARNING: Subroutine does not return */
        FUN_000974c8("download timed out");
      }
      goto LAB_0006768c;
    }
    iVar3 = FUN_0009c6a8(param_1);
    if (iVar3 != 0) {
      FUN_00067560(0);
                    /* WARNING: Subroutine does not return */
      FUN_00097726("read error");
    }
LAB_000676b4:
    FUN_0009c5da(param_1);
    FUN_0009740a(local_30);
    uVar4 = extraout_r1;
    if (puVar1[0x17] == 0) {
LAB_00067754:
      puVar1 = DAT_000d9a80;
      lVar9 = FUN_0009ed5c(DAT_000d9a80[0x15],uVar4,0,0,1);
      if (lVar9 != -1) {
        FUN_0009ebf8(puVar1[0x15]);
      }
      puVar1[0x17] = 0;
      puVar1[0x18] = 1;
      FUN_00067560();
      return;
    }
    FUN_000672ec(param_1,0);
LAB_000676ce:
    FUN_000672ec(param_1,0);
    piVar2 = (int *)FUN_000986b4();
    *piVar2 = 0;
    lVar9 = FUN_0009d94a(puVar1 + 0x1c,0,0x10);
    *(longlong *)puVar1 = lVar9;
    if ((lVar9 < 0) || (*piVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("bad chunk length \'%s\'",puVar1 + 0x1c);
    }
    uVar4 = 0;
    if (lVar9 == 0) goto LAB_00067754;
    puVar1[0x18] = 1;
  } while( true );
}
