// 功能：实现 polyPhaseSynthesisSB8：处理相关业务逻辑；调用 CsrSbcMemMove、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "%s p1 or tmp16_ptr1 is null do not decode mor…"，并访问全局量 LAB_0014f750，根据条件分支处理。
// 名称：polyPhaseSynthesisSB8
// 地址：0x14f2ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void polyPhaseSynthesisSB8(int *param_1,short param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined2 uVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int local_64;
  undefined2 *local_58;
  int *local_54;

  iVar3 = __stack_chk_guard;
  if ((((param_1 != (int *)0x0) && ((char *)param_1[4] != (char *)0x0)) && (param_1[6] != 0)) &&
     (*(char *)param_1[4] != '\0')) {
    local_54 = (int *)(param_4 + -4);
    local_58 = (undefined2 *)(param_3 + param_2 * 0x20 + -2);
    local_64 = 0;
    while( true ) {
      local_54 = local_54 + 1;
      CsrSbcMemMove(*local_54 + 0x40,*local_54,0x240);
      piVar8 = (int *)*local_54;
      piVar14 = *(int **)(*(int *)(*param_1 + param_2 * 4) + local_64 * 4);
      if (piVar8 == (int *)0x0 || piVar14 == (int *)0x0) break;
      uVar9 = ((((*piVar14 + piVar14[3] + piVar14[4] + piVar14[7]) - piVar14[1]) - piVar14[2]) -
              piVar14[5]) - piVar14[6];
      iVar10 = ((int)uVar9 >> 0x10) * 0x5a82 + ((int)((uVar9 & 0xffff) * 0x5a82) >> 0x10);
      *piVar8 = iVar10;
      iVar18 = (piVar14[3] - piVar14[4] >> 0x10) * 0x6a6e +
               ((int)((piVar14[3] - piVar14[4] & 0xffffU) * 0x6a6e) >> 0x10) +
               (piVar14[2] - piVar14[5] >> 0x10) * 0x18f9 +
               ((int)((piVar14[2] - piVar14[5] & 0xffffU) * 0x18f9) >> 0x10) +
               (piVar14[1] - piVar14[6] >> 0x10) * -0x7d8a +
               ((int)((piVar14[1] - piVar14[6] & 0xffffU) * -0x7d8a) >> 0x10) +
               (*piVar14 - piVar14[7] >> 0x10) * 0x471d +
               ((int)((*piVar14 - piVar14[7] & 0xffffU) * 0x471d) >> 0x10);
      piVar8[1] = iVar18;
      uVar15 = ((piVar14[1] + piVar14[6]) - piVar14[2]) - piVar14[5];
      uVar9 = ((piVar14[7] + *piVar14) - piVar14[3]) - piVar14[4];
      iVar17 = ((int)uVar9 >> 0x10) * 0x30fc + ((int)((uVar9 & 0xffff) * 0x30fc) >> 0x10) +
               ((int)uVar15 >> 0x10) * -0x7642 + ((int)((uVar15 & 0xffff) * -0x7642) >> 0x10);
      piVar8[2] = iVar17;
      iVar4 = *piVar14;
      iVar11 = piVar14[7];
      iVar19 = piVar14[1];
      iVar16 = piVar14[5];
      iVar5 = piVar14[6];
      iVar20 = piVar14[3];
      iVar21 = piVar14[4];
      iVar6 = piVar14[2];
      piVar8[8] = -iVar10;
      piVar8[6] = -iVar17;
      piVar8[7] = -iVar18;
      piVar8[4] = 0;
      iVar4 = (iVar20 - iVar21 >> 0x10) * -0x7d8a +
              ((int)((iVar20 - iVar21 & 0xffffU) * -0x7d8a) >> 0x10) +
              (iVar6 - iVar16 >> 0x10) * 0x6a6e +
              ((int)((iVar6 - iVar16 & 0xffffU) * 0x6a6e) >> 0x10) +
              (iVar4 - iVar11 >> 0x10) * 0x18f9 +
              ((int)((iVar4 - iVar11 & 0xffffU) * 0x18f9) >> 0x10) +
              (iVar19 - iVar5 >> 0x10) * -0x471d +
              ((int)((iVar19 - iVar5 & 0xffffU) * -0x471d) >> 0x10);
      piVar8[3] = iVar4;
      piVar8[5] = -iVar4;
      piVar12 = piVar8 + 0x20;
      iVar10 = (*piVar14 - piVar14[7] >> 0x10) * -0x6a6e +
               ((int)((*piVar14 - piVar14[7] & 0xffffU) * -0x6a6e) >> 0x10) +
               (piVar14[1] - piVar14[6] >> 0x10) * 0x18f9 +
               ((int)((piVar14[1] - piVar14[6] & 0xffffU) * 0x18f9) >> 0x10) +
               (piVar14[2] - piVar14[5] >> 0x10) * 0x7d8a +
               ((int)((piVar14[2] - piVar14[5] & 0xffffU) * 0x7d8a) >> 0x10) +
               (piVar14[3] - piVar14[4] >> 0x10) * 0x471d +
               ((int)((piVar14[3] - piVar14[4] & 0xffffU) * 0x471d) >> 0x10);
      piVar8[9] = iVar10;
      uVar15 = ((piVar14[1] + piVar14[6]) - piVar14[2]) - piVar14[5];
      uVar9 = ((piVar14[7] + *piVar14) - piVar14[3]) - piVar14[4];
      iVar19 = ((int)uVar9 >> 0x10) * -0x7642 + ((int)((uVar9 & 0xffff) * -0x7642) >> 0x10) +
               ((int)uVar15 >> 0x10) * -0x30fc + ((int)((uVar15 & 0xffff) * -0x30fc) >> 0x10);
      piVar8[10] = iVar19;
      iVar11 = (piVar14[2] - piVar14[5] >> 0x10) * -0x471d +
               ((int)((piVar14[2] - piVar14[5] & 0xffffU) * -0x471d) >> 0x10) +
               (piVar14[1] - piVar14[6] >> 0x10) * -0x6a6e +
               ((int)((piVar14[1] - piVar14[6] & 0xffffU) * -0x6a6e) >> 0x10) +
               (*piVar14 - piVar14[7] >> 0x10) * -0x7d8a +
               ((int)((*piVar14 - piVar14[7] & 0xffffU) * -0x7d8a) >> 0x10) +
               (piVar14[3] - piVar14[4] >> 0x10) * -0x18f9 +
               ((int)((piVar14[3] - piVar14[4] & 0xffffU) * -0x18f9) >> 0x10);
      piVar8[0xb] = iVar11;
      iVar16 = *piVar14;
      iVar17 = piVar14[1];
      iVar4 = piVar14[2];
      iVar20 = piVar14[5];
      iVar21 = piVar14[6];
      iVar18 = piVar14[4];
      iVar5 = piVar14[3];
      iVar6 = piVar14[7];
      piVar8[0xf] = iVar10;
      piVar8[0xd] = iVar11;
      piVar8[0xe] = iVar19;
      piVar8[0xc] = ((((((-iVar17 - iVar16) - iVar4) - iVar5) - iVar18) - iVar20) - iVar21) - iVar6
                    >> 1;
      iVar4 = 0x3119ec;
      puVar7 = local_58;
      do {
        iVar6 = 0;
        iVar5 = iVar4;
        piVar14 = piVar12;
        do {
          puVar1 = (uint *)(piVar14 + -8);
          puVar2 = (uint *)(piVar14 + -0x20);
          piVar14 = piVar14 + 0x20;
          iVar6 = iVar6 - ((int)*(short *)(iVar5 + -0x10) * ((int)*puVar1 >> 0x10) +
                           ((int)((*puVar1 & 0xffff) * (int)*(short *)(iVar5 + -0x10)) >> 0x10) +
                          (int)*(short *)(iVar5 + -0x20) * ((int)*puVar2 >> 0x10) +
                          ((int)((*puVar2 & 0xffff) * (int)*(short *)(iVar5 + -0x20)) >> 0x10));
          iVar5 = iVar5 + 0x20;
        } while (piVar14 != piVar12 + 0xa0);
        if (iVar6 < -0xfffeff) {
          uVar13 = 0x8001;
        }
        else if (iVar6 < 0xffff00) {
          uVar13 = (undefined2)((iVar6 + 0x100U & 0x1ffffff) >> 9);
        }
        else {
          uVar13 = 0x7fff;
        }
        piVar12 = piVar12 + 1;
        puVar7 = puVar7 + 1;
        *puVar7 = uVar13;
        iVar4 = iVar4 + 2;
      } while (piVar12 != piVar8 + 0x28);
      local_64 = local_64 + 1;
      if ((((byte *)param_1[4] == (byte *)0x0) || (param_1[6] == 0)) ||
         (local_58 = local_58 + 8, (int)(uint)*(byte *)param_1[4] <= local_64)) goto LAB_0014f750;
    }
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      if (iVar3 == __stack_chk_guard) {
        __android_log_print(6,&DAT_002fd634,"%s p1 or tmp16_ptr1 is null do not decode more",
                            "polyPhaseSynthesisSB8");
        return;
      }
      goto LAB_0014f792;
    }
  }
LAB_0014f750:
  if (iVar3 == __stack_chk_guard) {
    return;
  }
LAB_0014f792:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
