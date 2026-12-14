// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008bedc、FUN_00096e28、FUN_000986b4、FUN_0001aac0、FUN_000906a8，使用字符串 ", \t/-"，并访问全局量 DAT_000a5deb，按多分支选择处理路径。
// 名称：FUN_0001b728
// 地址：0x1b728
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0001b728(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  char *pcVar9;
  byte *pbVar10;
  uint uVar11;
  byte local_38;
  undefined1 local_37;
  undefined1 local_34 [4];
  undefined4 auStack_30 [3];

  pbVar10 = &local_38;
  iVar3 = FUN_0008bedc(param_1,&DAT_000a5deb);
  if (iVar3 == 0) {
switchD_0001b798_caseD_b:
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00096e28(iVar3,0);
    piVar5 = (int *)FUN_000986b4();
    if ((*piVar5 == 0) && (uVar4 < 0xff)) {
      local_37 = (char)uVar4;
      local_38 = 9;
    }
    else {
      iVar3 = FUN_0001aac0(iVar3);
      pbVar10 = &DAT_000a6653 + iVar3 * 2;
    }
    uVar4 = 0;
    do {
      if (*pbVar10 == 9) {
        pcVar6 = (char *)FUN_0008bedc(0,&DAT_000a750b);
        FUN_000906a8();
      }
      else {
        pcVar6 = (char *)FUN_0008bedc(0,&DAT_000a5df0);
      }
      if (pcVar6 == (char *)0x0) {
        return uVar4;
      }
      uVar11 = (uint)(byte)(&DAT_000a669d)[*pbVar10 & 0xf];
      pcVar9 = pcVar6;
      switch(*pbVar10 & 0xf) {
      case 1:
        puVar8 = (undefined4 *)local_34;
        break;
      case 2:
        iVar3 = FUN_00095b08(pcVar6,local_34);
        pcVar6 = (char *)FUN_0008bedc(0,", \t/-");
        if ((pcVar6 == (char *)0x0) || (iVar3 == 0)) goto switchD_0001b798_caseD_b;
        puVar8 = auStack_30;
        break;
      case 3:
      case 4:
      case 0xc:
switchD_0001b798_caseD_3:
        uVar11 = FUN_0008ba80(pcVar9,0xfe);
        pcVar6 = pcVar9;
        if (0 < (int)uVar11) goto LAB_0001b8dc;
        goto switchD_0001b798_caseD_b;
      case 5:
        uVar1 = FUN_00096e28(pcVar6,0);
        local_34[0] = uVar1;
        goto LAB_0001b7fa;
      case 6:
        uVar2 = FUN_00096e28(pcVar6,0);
        uVar2 = FUN_00099060(uVar2);
        local_34._0_2_ = uVar2;
        goto LAB_0001b7fa;
      case 7:
        FUN_00096e28(pcVar6,0);
        goto LAB_0001b842;
      case 8:
        FUN_00096dd6(pcVar6,0);
LAB_0001b842:
        local_34 = (undefined1  [4])FUN_0009905c();
LAB_0001b7fa:
        uVar4 = (uint)(*piVar5 == 0);
        goto LAB_0001b802;
      case 9:
        if ((*pcVar6 == '\"') || (*pcVar6 == '\'')) {
          pcVar9 = pcVar6 + 1;
          puVar7 = (undefined1 *)FUN_000978a8(pcVar9);
          if (puVar7 != (undefined1 *)0x0) {
            *puVar7 = 0;
            local_38 = 3;
            goto switchD_0001b798_caseD_3;
          }
        }
LAB_0001b8dc:
        uVar4 = 1;
        goto LAB_0001b808;
      case 10:
        puVar7 = (undefined1 *)FUN_0008b864(pcVar6,0x2f);
        if (puVar7 == (undefined1 *)0x0) goto switchD_0001b798_caseD_b;
        *puVar7 = 0;
        iVar3 = FUN_00095b08(pcVar6,local_34 + 1);
        uVar4 = FUN_00096e28(puVar7 + 1,0,10);
        local_34[0] = (char)uVar4;
        pcVar6 = (char *)FUN_0008bedc(0,", \t/-");
        if ((((pcVar6 == (char *)0x0) || (0x20 < uVar4)) || (*piVar5 != 0)) || (iVar3 == 0))
        goto switchD_0001b798_caseD_b;
        uVar4 = uVar4 + 7 >> 3;
        uVar11 = uVar4 + 5;
        puVar8 = (undefined4 *)(local_34 + uVar4 + 1);
        break;
      default:
        goto switchD_0001b798_caseD_b;
      }
      uVar4 = FUN_00095b08(pcVar6,puVar8);
LAB_0001b802:
      if (uVar4 == 0) goto switchD_0001b798_caseD_b;
      pcVar6 = local_34;
LAB_0001b808:
      FUN_00061514(param_2,pbVar10,pcVar6,uVar11);
    } while ((int)((uint)*pbVar10 << 0x1a) < 0);
  }
  return uVar4;
}
