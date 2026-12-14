// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02d7f3c0、FUN_ram_02d7d100、FUN_ram_02d1a954，使用字符串 "%s wait pe thread receive internal message er…"，并访问全局量 LAB_ram_02db2860，根据条件分支处理。
// 名称：FUN_ram_02db271a
// 地址：0x2db271a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db271a(undefined4 param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_gp;
  undefined4 local_38 [2];

  piVar2 = (int *)FUN_ram_02db240e();
  if (piVar2 == (int *)0x0) {
    return 0xffffffff;
  }
  bVar1 = false;
  iVar6 = 1;
  uVar5 = 0;
  do {
    FUN_ram_02d1adfc(piVar2[0x22],0xffffffff);
    if (bVar1) {
LAB_ram_02db2860:
      if ((*piVar2 == 1) || (*piVar2 == 8)) {
        iVar3 = FUN_ram_02d7f3c0(piVar2[0x11]);
        iVar4 = FUN_ram_02d7d100(piVar2[0x11]);
        if ((0xfffffffd < iVar3 - 1U) &&
           (((*(uint *)(piVar2[0x170] + 0x58) & 1) == 0 || (0xfffffffd < iVar4 - 1U)))) {
          uVar5 = 0xffffffbd;
          goto LAB_ram_02db291a;
        }
      }
      if ((iVar6 - 1U < 2) || (bVar1)) {
        if ((*piVar2 == 1) || (*piVar2 == 8)) {
          piVar2[5] = 0;
        }
        local_38[0] = 0x20003;
        iVar3 = FUN_ram_02d1a954(piVar2[6],local_38,8);
        bVar1 = true;
        if (iVar3 != 0) goto LAB_ram_02db291a;
        if ((*piVar2 == 1) || (*piVar2 == 8)) {
          iVar3 = 0;
          while (piVar2[5] == 0) {
            if (2000 < iVar3) {
              FUN_ram_02e6869e("%s wait pe thread receive internal message error\n","PE_Play");
            }
            FUN_ram_02d1aff2(1);
            iVar3 = iVar3 + 1;
          }
        }
      }
      bVar1 = false;
    }
    else {
      iVar3 = FUN_ram_02db2476(piVar2,1);
      if (iVar3 == 0) {
        uVar5 = 0xfffffff9;
      }
      else if (piVar2[1] == 4) {
        uVar5 = 1;
      }
      else {
        iVar3 = FUN_ram_02db22da(piVar2,4);
        if (iVar3 < 0) {
          uVar5 = 0xfffffff8;
        }
        else {
          iVar3 = FUN_ram_02db2476(piVar2,2);
          if (((iVar3 != 0) || (iVar3 = FUN_ram_02db2476(piVar2,4), iVar3 != 0)) &&
             (iVar3 = FUN_ram_02d800ca(piVar2[0x11],0xffffffff), -1 < iVar3)) {
            if (*piVar2 == 4) {
              iVar3 = FUN_ram_02db2476(piVar2,8);
              if ((iVar3 == 0) || (iVar3 = FUN_ram_02db2476(piVar2,0x10), iVar3 == 0)) {
                uVar5 = 4;
              }
              else {
                iVar3 = FUN_ram_02db2476(piVar2,0x20);
                if (iVar3 == 0) {
                  uVar5 = 4;
                }
              }
            }
            if ((*piVar2 == 5) &&
               (((iVar3 = FUN_ram_02db2476(piVar2,8), iVar3 == 0 ||
                 (iVar3 = FUN_ram_02db2476(piVar2,0x10), iVar3 == 0)) ||
                (iVar3 = FUN_ram_02db2476(piVar2,0x20), iVar3 == 0)))) {
              uVar5 = 0xe;
            }
            if (*piVar2 == 4) {
              FUN_ram_02dc7a50(1);
              FUN_ram_02dbeb68(param_1);
            }
            if ((*piVar2 == 1) || (*piVar2 == 8)) {
              iVar3 = piVar2[0x170];
              if (iVar3 == 0) {
                uVar5 = 0xfffffffb;
                goto LAB_ram_02db291a;
              }
              if (*(int *)(iVar3 + 100) != 0) {
                if (*(int *)(iVar3 + 0x84) - 1U < 2) {
                  FUN_ram_02dc9222(1);
                }
                iVar6 = *(int *)(piVar2[0x170] + 0x84);
                if (iVar6 != 0) {
                  if (iVar6 != 3) {
                    if (iVar6 == 4) goto LAB_ram_02db2838;
                    if (iVar6 != 5) goto LAB_ram_02db283c;
                  }
                  FUN_ram_02dc9222(1);
                }
LAB_ram_02db2838:
                FUN_ram_02e1cb06();
              }
LAB_ram_02db283c:
              if ((piVar2[0x164] == 9) || (piVar2[0x164] - 0xcU < 2)) {
                FUN_ram_02dba8e2(piVar2);
              }
            }
            piVar2[4] = 0;
            iVar6 = piVar2[1];
            *(undefined1 *)(unaff_gp + -0xb5e) = 4;
            piVar2[1] = 4;
            goto LAB_ram_02db2860;
          }
          uVar5 = 0xfffffff7;
        }
      }
    }
LAB_ram_02db291a:
    FUN_ram_02d1adb8(piVar2[0x22]);
    if (!bVar1) {
      return uVar5;
    }
    FUN_ram_02d1aff2(2);
    bVar1 = true;
  } while( true );
}
