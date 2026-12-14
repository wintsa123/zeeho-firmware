// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、FUN_41da2738、CARRY4、SBORROW4，使用字符串 "digcnt > 0"，并访问全局量 LAB_41d9d6dc，根据条件分支处理。
// 名称：FUN_41d9d6ac
// 地址：0x41d9d6ac
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

byte * FUN_41d9d6ac(byte *param_1,int param_2,uint *param_3,int *param_4,uint *param_5,byte *param_6
                   ,byte *param_7)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;

  iVar6 = 0;
  *param_4 = 0;
  if (param_2 < 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("digcnt > 0","strtod_l.c",0x17c,"str_to_mpn");
  }
  uVar10 = 0;
  uVar12 = 0;
LAB_41d9d6dc:
  uVar7 = (uint)*param_1;
  if (9 < uVar7 - 0x30) {
    if ((param_7 == (byte *)0x0) || (*param_7 != uVar7)) {
LAB_41d9d6f4:
      pbVar8 = param_6;
    }
    else {
      bVar3 = param_7[1];
      if (bVar3 == 0) {
        pbVar8 = (byte *)0x1;
      }
      else {
        pbVar13 = param_7 + 1;
        pbVar2 = param_1;
        do {
          if (pbVar2[1] != bVar3) goto LAB_41d9d6f4;
          pbVar13 = pbVar13 + 1;
          bVar3 = *pbVar13;
          pbVar8 = pbVar2 + (2 - (int)param_1);
          pbVar2 = pbVar2 + 1;
        } while (bVar3 != 0);
      }
    }
    param_1 = param_1 + (int)pbVar8;
    uVar7 = (uint)*param_1;
  }
  param_2 = param_2 + -1;
  param_1 = param_1 + 1;
  uVar12 = uVar12 + 1;
  uVar10 = (uVar10 * 10 + uVar7) - 0x30;
  if (param_2 != 0) {
    if (uVar12 == 9) {
      if (iVar6 == 0) {
        *param_3 = uVar10;
        iVar6 = 1;
        *param_4 = 1;
        uVar10 = 0;
        uVar12 = 0;
      }
      else {
        uVar12 = FUN_41da2738(param_3,param_3,iVar6,1000000000);
        uVar7 = *param_3;
        iVar6 = *param_4;
        *param_3 = uVar7 + uVar10;
        puVar4 = param_3;
        if (CARRY4(uVar7,uVar10)) {
          do {
            puVar4 = puVar4 + 1;
            iVar6 = iVar6 + -1;
            if (iVar6 == 0) {
              uVar12 = uVar12 + 1;
              break;
            }
            uVar10 = *puVar4;
            *puVar4 = uVar10 + 1;
          } while (uVar10 + 1 == 0);
        }
        if (uVar12 == 0) {
          uVar10 = 0;
          iVar6 = *param_4;
          uVar12 = uVar10;
        }
        else {
          if (0x72 < *param_4) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("*nsize < MPNSIZE","strtod_l.c",0x18d,"str_to_mpn");
          }
          param_3[*param_4] = uVar12;
          uVar10 = 0;
          uVar12 = 0;
          iVar6 = *param_4 + 1;
          *param_4 = iVar6;
        }
      }
    }
    goto LAB_41d9d6dc;
  }
  uVar7 = *param_5;
  uVar5 = param_5[1];
  if (((int)uVar5 < (int)(uint)(uVar7 == 0)) ||
     (uVar11 = 9 - uVar12, iVar1 = (int)uVar11 >> 0x1f,
     (int)((iVar1 - uVar5) - (uint)(uVar11 < uVar7)) < 0 !=
     (SBORROW4(iVar1,uVar5) != SBORROW4(iVar1 - uVar5,(uint)(uVar11 < uVar7))))) {
    uVar9 = *(undefined4 *)(&DAT_41e3e518 + uVar12 * 4);
  }
  else {
    param_5[0] = 0;
    param_5[1] = 0;
    uVar9 = *(undefined4 *)(&DAT_41e3e518 + (uVar12 + uVar7) * 4);
    uVar10 = *(int *)(&DAT_41e3e518 + uVar7 * 4) * uVar10;
  }
  if (iVar6 == 0) {
    *param_3 = uVar10;
    *param_4 = 1;
  }
  else {
    uVar12 = FUN_41da2738(param_3,param_3,iVar6,uVar9);
    uVar7 = *param_3;
    iVar6 = *param_4;
    *param_3 = uVar10 + uVar7;
    puVar4 = param_3;
    if (CARRY4(uVar10,uVar7)) {
      do {
        puVar4 = puVar4 + 1;
        iVar6 = iVar6 + -1;
        if (iVar6 == 0) {
          uVar12 = uVar12 + 1;
          break;
        }
        uVar10 = *puVar4;
        *puVar4 = uVar10 + 1;
      } while (uVar10 + 1 == 0);
    }
    if (uVar12 != 0) {
      iVar6 = *param_4;
      if (0x72 < iVar6) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("*nsize < MPNSIZE","strtod_l.c",0x1c5,"str_to_mpn");
      }
      *param_4 = iVar6 + 1;
      param_3[iVar6] = uVar12;
    }
  }
  return param_1;
}
