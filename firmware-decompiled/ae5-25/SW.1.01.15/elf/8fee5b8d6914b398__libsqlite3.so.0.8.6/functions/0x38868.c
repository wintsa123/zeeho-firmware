// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e600、FUN_0001d7d8、FUN_0001cfe0、FUN_0001d698、FUN_0002bce4，使用字符串 "no such collation sequence: %s"，并访问全局量 LAB_0003887e，根据条件分支处理。
// 名称：FUN_00038868
// 地址：0x38868
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 * FUN_00038868(int *param_1,int param_2,undefined4 *param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int extraout_r1;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  ushort uVar8;
  undefined4 uVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined8 uVar13;

  iVar10 = *param_1;
  iVar2 = param_2;
  if (param_3 == (undefined4 *)0x0) {
    if (param_4 == 0) {
      iVar3 = *(int *)(iVar10 + 8);
    }
    else {
      uVar13 = FUN_0001e600(iVar10,param_4);
      iVar3 = (int)uVar13;
      iVar2 = (int)((ulonglong)uVar13 >> 0x20);
    }
    if (iVar3 != 0) {
      param_3 = (undefined4 *)(param_2 * 0x14 + iVar3 + -0x14);
      goto LAB_0003887e;
    }
  }
  else {
LAB_0003887e:
    if (param_3[3] != 0) {
      return param_3;
    }
  }
  if (*(int *)(iVar10 + 0xe8) != 0) {
    iVar2 = FUN_0001d7d8(iVar10,param_4);
    if (iVar2 == 0) goto LAB_000388fe;
    (**(code **)(iVar10 + 0xe8))(*(undefined4 *)(iVar10 + 0xf0),iVar10,param_2,iVar2);
    FUN_0001cfe0(iVar10,iVar2);
    iVar2 = extraout_r1;
  }
  if (*(int *)(iVar10 + 0xec) != 0) {
    iVar2 = FUN_0001d698(iVar10,iVar2,0x28,0);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0x20) = iVar10;
      *(undefined2 *)(iVar2 + 8) = 1;
      FUN_0002bce4(iVar2,param_4,0xffffffff,1,0);
    }
    iVar3 = FUN_0002fb8c(iVar2,2);
    if (iVar3 != 0) {
      (**(code **)(iVar10 + 0xec))
                (*(undefined4 *)(iVar10 + 0xf0),iVar10,*(undefined1 *)(iVar10 + 0x42),iVar3);
    }
    FUN_00027000(iVar2);
  }
LAB_000388fe:
  if (param_4 == 0) {
    iVar2 = *(int *)(iVar10 + 8);
  }
  else {
    iVar2 = FUN_0001e600(iVar10,param_4,0);
  }
  if (iVar2 == 0) {
LAB_0003896a:
    FUN_000355e4(param_1,"no such collation sequence: %s",param_4);
    return (undefined4 *)0x0;
  }
  iVar3 = (short)param_2 * 0x14 + -0x14;
  puVar7 = (undefined4 *)(iVar2 + iVar3);
  if (puVar7[3] != 0) {
    return puVar7;
  }
  iVar2 = *(int *)(iVar2 + iVar3);
  uVar8 = 3;
  pbVar11 = &DAT_000859ed;
  if (iVar2 == 0) goto LAB_0003899c;
  do {
    iVar3 = FUN_0001e600(iVar10,iVar2,0);
    pbVar12 = pbVar11;
    while( true ) {
      if (iVar3 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x389c4);
        (*pcVar1)();
      }
      puVar4 = (undefined4 *)(iVar3 + (short)uVar8 * 0x14 + -0x14);
      if (puVar4[3] != 0) {
        uVar9 = puVar4[1];
        uVar5 = puVar4[2];
        uVar6 = puVar4[3];
        *puVar7 = *puVar4;
        puVar7[1] = uVar9;
        puVar7[2] = uVar5;
        puVar7[3] = uVar6;
        puVar7[4] = 0;
        return puVar7;
      }
      if (pbVar12 == &UNK_000859ef) goto LAB_0003896a;
      pbVar11 = pbVar12 + 1;
      uVar8 = (ushort)*pbVar12;
      if (iVar2 != 0) break;
LAB_0003899c:
      iVar3 = *(int *)(iVar10 + 8);
      pbVar12 = pbVar11;
    }
  } while( true );
}
