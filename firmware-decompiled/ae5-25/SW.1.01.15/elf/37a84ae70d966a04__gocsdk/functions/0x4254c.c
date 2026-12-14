// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0004264c、LAB_000426e0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004254c
// 地址：0x4254c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0004254c(int *param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;

  iVar7 = param_2[1];
  if (-1 < iVar7) {
    iVar4 = iVar7;
    piVar1 = param_2;
    do {
      if ((iVar4 != 0) && (*piVar1 < 1)) {
        return 0xfffffff9;
      }
      if (param_2 + 0x10 == piVar1 + 4) {
        iVar4 = param_2[5];
        if (iVar7 == 0) {
          return 0xfffffff7;
        }
        if (iVar4 != iVar7 && iVar4 != 1) {
          return 0xfffffff7;
        }
        if (*(char *)((int)param_1 + 0xaa) != '\0') {
          bVar8 = iVar4 == 1;
          if (iVar4 < 2) {
            bVar8 = iVar7 == (param_1[0x25] - param_1[0x24] >> 2) * -0x55555555;
          }
          if (!bVar8) {
            return 0xfffffff7;
          }
        }
        iVar7 = param_2[1];
        iVar4 = param_2[2];
        iVar5 = param_2[3];
        param_1[0xf] = *param_2;
        param_1[0x10] = iVar7;
        param_1[0x11] = iVar4;
        param_1[0x12] = iVar5;
        iVar7 = param_2[5];
        iVar4 = param_2[6];
        iVar5 = param_2[7];
        param_1[0x13] = param_2[4];
        param_1[0x14] = iVar7;
        param_1[0x15] = iVar4;
        param_1[0x16] = iVar5;
        iVar7 = param_2[9];
        iVar4 = param_2[10];
        iVar5 = param_2[0xb];
        param_1[0x17] = param_2[8];
        param_1[0x18] = iVar7;
        param_1[0x19] = iVar4;
        param_1[0x1a] = iVar5;
        iVar7 = param_2[0xd];
        iVar4 = param_2[0xe];
        iVar5 = param_2[0xf];
        param_1[0x1b] = param_2[0xc];
        param_1[0x1c] = iVar7;
        param_1[0x1d] = iVar4;
        param_1[0x1e] = iVar5;
        iVar7 = param_1[0x13];
        if (param_1[0xf] <= param_1[0x13]) {
          iVar7 = param_1[0xf];
        }
        if (iVar7 < 0x1f41) {
          uVar6 = 8000;
LAB_0004264c:
          uVar2 = (**(code **)(**(int **)(param_1[0xd] + 4) + 4))();
          if (iVar7 < 0x3e81) {
            uVar2 = 0;
          }
          else {
            uVar2 = uVar2 & 1;
          }
          if (uVar2 == 0) {
            param_1[0x38] = uVar6;
            param_1[0x39] = 0;
            *(undefined1 *)(param_1 + 0x3a) = 0;
            param_1[0x3b] = uVar6 / 100;
            if (uVar6 != 8000) {
              if (param_1[0x17] != 32000) goto LAB_000426e0;
              iVar4 = 0x140;
              iVar7 = 32000;
LAB_000426e8:
              param_1[0x1f] = iVar7;
              param_1[0x22] = iVar4;
              param_1[0x20] = 1;
              *(undefined1 *)(param_1 + 0x21) = 0;
              if (uVar6 != 32000) goto LAB_00042708;
              goto LAB_00042714;
            }
            param_1[0x1f] = 8000;
            *(undefined1 *)(param_1 + 0x21) = 0;
            param_1[0x20] = 1;
            param_1[0x22] = 0x50;
          }
          else {
            uVar6 = 16000;
            param_1[0x38] = 16000;
            param_1[0x39] = 0;
            *(undefined1 *)(param_1 + 0x3a) = 0;
            param_1[0x3b] = 0xa0;
            if (param_1[0x17] != 32000) {
LAB_000426e0:
              iVar4 = 0xa0;
              iVar7 = 16000;
              goto LAB_000426e8;
            }
            param_1[0x1f] = 32000;
            *(undefined1 *)(param_1 + 0x21) = 0;
            param_1[0x20] = 1;
            param_1[0x22] = 0x140;
          }
        }
        else {
          if (16000 < iVar7) {
            uVar6 = 48000;
            if (iVar7 < 0x7d01) {
              uVar6 = 32000;
            }
            goto LAB_0004264c;
          }
          uVar6 = 16000;
          (**(code **)(**(int **)(param_1[0xd] + 4) + 4))();
          param_1[0x38] = 16000;
          param_1[0x39] = 0;
          *(undefined1 *)(param_1 + 0x3a) = 0;
          param_1[0x3b] = 0xa0;
          if (param_1[0x17] != 32000) goto LAB_000426e0;
          param_1[0x1f] = 32000;
          *(undefined1 *)(param_1 + 0x21) = 0;
          param_1[0x22] = 0x140;
          param_1[0x20] = 1;
LAB_00042708:
          if (uVar6 == 48000) {
LAB_00042714:
            param_1[0x3c] = 16000;
            goto LAB_000426bc;
          }
        }
        param_1[0x3c] = uVar6;
LAB_000426bc:
                    /* WARNING: Could not recover jumptable at 0x000426cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (**(code **)(*param_1 + 0x94))(param_1);
        return uVar3;
      }
      iVar4 = piVar1[5];
      piVar1 = piVar1 + 4;
    } while (-1 < iVar4);
  }
  return 0xfffffff7;
}
