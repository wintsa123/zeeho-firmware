// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a134、FUN_ram_02d1aff2、FUN_ram_02d1adfc、FUN_ram_02d1a954、FUN_ram_02ddc0c2，使用字符串 "FF turn to play "，并访问全局量 LAB_ram_02db2946，根据条件分支处理。
// 名称：FUN_ram_02db293a
// 地址：0x2db293a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02db293a(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_a1;
  uint uVar5;
  undefined4 extraout_a1_00;
  undefined4 extraout_a1_01;
  undefined4 extraout_a1_02;
  uint uVar6;
  int iVar7;
  int iVar8;
  int unaff_gp;
  undefined4 local_38 [2];

LAB_ram_02db2946:
  do {
    do {
      if (*(char *)(unaff_gp + -0xb4c) != '\0') {
        *(undefined1 *)(unaff_gp + -0xb4c) = 0;
        FUN_ram_02d1a134(0,param_2);
        return;
      }
      FUN_ram_02d1aff2(0xfa);
      FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0xb48),0xffffffff);
      if (*(int *)(unaff_gp + -0xb18) != 0) {
        local_38[0] = 0x20002;
        iVar3 = 0;
        iVar8 = 0;
        do {
          iVar7 = *(int *)(unaff_gp + -0xb14 + iVar8 * 4);
          if ((iVar7 != 0) && (iVar3 = iVar7, *(int *)(iVar7 + 0xa8) == 0)) {
            *(undefined4 *)(iVar7 + 0xa8) = 1;
            iVar2 = FUN_ram_02d1a954(*(undefined4 *)(iVar7 + 0x18),local_38,8);
            if (iVar2 == 0) {
              if (*(int *)(iVar7 + 0x44) != -1) {
                uVar5 = *(uint *)(iVar7 + 0xc0);
                if (*(int *)(iVar7 + 4) == 4) {
                  iVar2 = *(int *)(iVar7 + 0xcc);
                  if (iVar2 == -1) {
                    iVar2 = 0xc;
                  }
                  else {
                    if (iVar2 == 0) {
                      *(uint *)(iVar7 + 200) = uVar5;
                      goto LAB_ram_02db29d0;
                    }
                    iVar2 = iVar2 + -1;
                  }
                  *(int *)(iVar7 + 0xcc) = iVar2;
                }
                else {
                  *(undefined4 *)(iVar7 + 0xcc) = 0xffffffff;
                }
LAB_ram_02db29d0:
                if (((*(int *)(iVar7 + 4) == 2) || (*(int *)(iVar7 + 4) == 1)) ||
                   (*(int *)(iVar7 + 4) == 0x80)) {
                  uVar4 = 0;
                }
                else {
                  uVar6 = *(uint *)(iVar7 + 200);
                  if (*(int *)(iVar7 + 4) == 4) {
                    uVar4 = uVar6;
                  }
                  else {
                    uVar4 = uVar5;
                    if (uVar6 < uVar5) {
                      uVar4 = *(uint *)(iVar7 + 0xc4);
                      if (uVar4 * 6 < uVar5 * 5) {
                        uVar4 = (uVar6 * 6) / 5;
                      }
                      else if (uVar5 * 6 < uVar4 * 5) {
                        uVar4 = (uVar6 * 5) / 6;
                      }
                      else {
                        uVar4 = (uVar6 * uVar5) / uVar4;
                      }
                    }
                  }
                }
                *(uint *)(iVar7 + 0xc4) = uVar5;
                if (uVar4 == 0xffffffff) goto LAB_ram_02db2a42;
              }
              FUN_ram_02ddc0c2();
            }
            else {
              *(undefined4 *)(iVar7 + 0xa8) = 0;
            }
          }
LAB_ram_02db2a42:
          if (iVar8 == 1) goto LAB_ram_02db2a52;
          iVar8 = 1;
        } while( true );
      }
      FUN_ram_02ddc0c2(0);
      iVar3 = 0;
LAB_ram_02db2a52:
      FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0xb48));
      param_2 = extraout_a1;
    } while (*(char *)(unaff_gp + -0xb60) != '\x01');
    bVar1 = *(char *)(unaff_gp + -0xb5f) + 1;
    if (bVar1 < 4) {
      *(byte *)(unaff_gp + -0xb5f) = bVar1;
      goto LAB_ram_02db2946;
    }
    *(undefined1 *)(unaff_gp + -0xb5f) = 0;
    if (*(char *)(unaff_gp + -0xb5e) == '\b') {
      uVar5 = *(uint *)(unaff_gp + -0xb5c);
      if ((*(uint *)(unaff_gp + -0xb58) < *(uint *)(unaff_gp + -0xb54) - uVar5) &&
         (uVar5 < *(uint *)(unaff_gp + -0xb54))) {
        iVar3 = *(uint *)(unaff_gp + -0xb58) + uVar5;
        goto LAB_ram_02db2af0;
      }
      FUN_ram_02e6869e("FF turn to play\n");
      *(undefined4 *)(unaff_gp + -0xb58) = *(undefined4 *)(unaff_gp + -0xb54);
      param_2 = extraout_a1_00;
      if ((iVar3 != 0) &&
         ((*(int *)(iVar3 + 0x28) != 0 && (*(code **)(iVar3 + 0x24) != (code *)0x0)))) {
        (**(code **)(iVar3 + 0x24))(*(int *)(iVar3 + 0x28),0x10001,0xffff,0xffff);
        param_2 = extraout_a1_01;
      }
    }
    else if (*(char *)(unaff_gp + -0xb5e) == '\x10') {
      if (*(uint *)(unaff_gp + -0xb5c) < *(uint *)(unaff_gp + -0xb58)) {
        iVar3 = *(uint *)(unaff_gp + -0xb58) - *(uint *)(unaff_gp + -0xb5c);
LAB_ram_02db2af0:
        param_2 = 0x2fdd000;
        *(int *)(unaff_gp + -0xb58) = iVar3;
      }
      else {
        FUN_ram_02e6869e("FB turn to play\n");
        if (((iVar3 != 0) && (*(int *)(iVar3 + 0x28) != 0)) &&
           (*(code **)(iVar3 + 0x24) != (code *)0x0)) {
          (**(code **)(iVar3 + 0x24))(*(int *)(iVar3 + 0x28),0x1000b,0xffff,0xffff);
        }
        *(undefined4 *)(unaff_gp + -0xb58) = 0;
        FUN_ram_02db271a(*(undefined4 *)(unaff_gp + -0xb50));
        param_2 = extraout_a1_02;
      }
    }
  } while( true );
}
