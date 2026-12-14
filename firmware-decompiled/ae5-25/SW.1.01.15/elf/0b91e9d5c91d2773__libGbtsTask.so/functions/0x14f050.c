// 功能：实现 polyPhaseSynthesisSB4：处理相关业务逻辑；调用 CsrSbcMemMove、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：polyPhaseSynthesisSB4
// 地址：0x14f050
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void polyPhaseSynthesisSB4(int *param_1,short param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined2 uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined2 *puVar13;
  undefined2 *local_50;
  int local_4c;
  int *local_3c;

  iVar1 = __stack_chk_guard;
  if ((param_1 != (int *)0x0) && (*(char *)param_1[4] != '\0')) {
    local_50 = (undefined2 *)(param_3 + param_2 * 0x20);
    local_3c = (int *)(param_4 + -4);
    local_4c = 0;
    do {
      local_3c = local_3c + 1;
      CsrSbcMemMove(*local_3c + 0x20,*local_3c,0x120);
      iVar4 = 0;
      piVar8 = (int *)*local_3c;
      piVar7 = *(int **)(*(int *)(*param_1 + param_2 * 4) + local_4c * 4);
      uVar2 = ((piVar7[3] + *piVar7) - piVar7[1]) - piVar7[2];
      piVar5 = piVar8 + 0x10;
      *piVar8 = ((int)uVar2 >> 0x10) * 0x5a82 + ((int)((uVar2 & 0xffff) * 0x5a82) >> 0x10);
      iVar9 = piVar7[3];
      iVar3 = *piVar7;
      iVar12 = piVar7[1];
      iVar10 = piVar7[2];
      piVar8[2] = 0;
      piVar8[1] = (iVar3 - iVar9 >> 0x10) * 0x30fc +
                  ((int)((iVar3 - iVar9 & 0xffffU) * 0x30fc) >> 0x10) +
                  (iVar12 - iVar10 >> 0x10) * -0x7642 +
                  ((int)((iVar12 - iVar10 & 0xffffU) * -0x7642) >> 0x10);
      piVar8[3] = (piVar7[1] - piVar7[2] >> 0x10) * 0x7642 +
                  ((int)((piVar7[1] - piVar7[2] & 0xffffU) * 0x7642) >> 0x10) +
                  (*piVar7 - piVar7[3] >> 0x10) * -0x30fc +
                  ((int)((*piVar7 - piVar7[3] & 0xffffU) * -0x30fc) >> 0x10);
      uVar2 = ((piVar7[3] + *piVar7) - piVar7[1]) - piVar7[2];
      piVar8[4] = ((int)uVar2 >> 0x10) * -0x5a82 + ((int)((uVar2 & 0xffff) * -0x5a82) >> 0x10);
      iVar10 = (*piVar7 - piVar7[3] >> 0x10) * -0x7642 +
               ((int)((*piVar7 - piVar7[3] & 0xffffU) * -0x7642) >> 0x10) +
               (piVar7[1] - piVar7[2] >> 0x10) * -0x30fc +
               ((int)((piVar7[1] - piVar7[2] & 0xffffU) * -0x30fc) >> 0x10);
      piVar8[5] = iVar10;
      iVar3 = *piVar7;
      iVar11 = piVar7[1];
      iVar12 = piVar7[2];
      iVar9 = piVar7[3];
      piVar8[7] = iVar10;
      piVar8[6] = ((-iVar11 - iVar3) - iVar12) - iVar9 >> 1;
      puVar13 = local_50;
      do {
        iVar9 = 0;
        iVar3 = iVar4 + 0x311a7c;
        piVar7 = piVar5;
        do {
          piVar8 = piVar7 + 0x10;
          iVar9 = iVar9 - ((int)*(short *)(iVar3 + -8) * (piVar7[-4] >> 0x10) +
                           ((int)((piVar7[-4] & 0xffffU) * (int)*(short *)(iVar3 + -8)) >> 0x10) +
                          (int)*(short *)(iVar3 + -0x10) * (piVar7[-0x10] >> 0x10) +
                          ((int)((piVar7[-0x10] & 0xffffU) * (int)*(short *)(iVar3 + -0x10)) >> 0x10
                          ));
          iVar3 = iVar3 + 0x10;
          piVar7 = piVar8;
        } while (piVar8 != piVar5 + 0x50);
        if (iVar9 < -0xfffeff) {
          uVar6 = 0x8001;
        }
        else if (iVar9 < 0xffff00) {
          uVar6 = (undefined2)((iVar9 + 0x100U & 0x1ffffff) >> 9);
        }
        else {
          uVar6 = 0x7fff;
        }
        iVar4 = iVar4 + 2;
        *puVar13 = uVar6;
        piVar5 = piVar5 + 1;
        puVar13 = puVar13 + 1;
      } while (iVar4 != 8);
      local_4c = local_4c + 1;
      local_50 = local_50 + 8;
    } while (local_4c < (int)(uint)*(byte *)param_1[4]);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
