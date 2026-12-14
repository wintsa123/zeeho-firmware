// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _setjmp、FUN_41b711be、FUN_41b71230、FUN_41b7159e、FUN_41b713c2，操作全局量 LAB_41b71b1a、LAB_41b71b56，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b719aa
// 地址：0x41b719aa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b719aa(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  undefined4 local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar1 = _setjmp((__jmp_buf_tag *)(param_1 + 0x30c));
  if (iVar1 == 0) {
    iVar2 = 0;
    for (iVar1 = 0; local_64 = 0, iVar1 < param_1[0xf5]; iVar1 = iVar1 + 1) {
      iVar10 = *(int *)(param_1[0xf9] + iVar1 * 4);
      iVar3 = param_1[0xf7];
      piVar4 = (int *)(iVar3 + iVar2 * 8);
      piVar5 = (int *)(iVar3 + iVar10 * 8);
      local_60 = *piVar4;
      local_5c = piVar4[1];
      iVar7 = *(int *)(iVar3 + iVar10 * 8);
      piVar9 = piVar5 + 1;
      iVar3 = param_1[0xf8];
      pbVar6 = (byte *)(iVar3 + iVar2);
      local_58 = local_60;
      local_54 = local_5c;
      if ((*(byte *)(iVar3 + iVar2) & 3) == 2) {
LAB_41b71b1a:
        local_64 = 0xffffffff;
        break;
      }
      if ((*(byte *)(iVar3 + iVar2) & 3) == 0) {
        if ((*(byte *)(iVar3 + iVar10) & 3) == 1) {
          piVar5 = piVar5 + -2;
          local_58 = iVar7;
          local_54 = *piVar9;
        }
        else {
          local_58 = (iVar7 + local_60) / 2;
          local_54 = (*piVar9 + local_5c) / 2;
        }
        piVar4 = piVar4 + -2;
        pbVar6 = pbVar6 + -1;
      }
      FUN_41b711be(param_1);
      iVar3 = local_58 << 2;
      iVar2 = (local_58 << 2) >> 8;
      uVar8 = local_54 << 2;
      if (param_1[3] <= iVar2) {
        iVar2 = param_1[3];
      }
      iVar7 = param_1[2];
      if (iVar2 < iVar7) {
        iVar2 = iVar7 + -1;
      }
      *param_1 = iVar2 - iVar7;
      param_1[8] = 0;
      param_1[9] = 0;
      param_1[10] = 0;
      param_1[1] = ((local_54 << 2) >> 8) - param_1[4];
      param_1[0x12] = uVar8 & 0xffffff00;
      FUN_41b71230(param_1);
      param_1[0x10] = iVar3;
      param_1[0x11] = uVar8;
      while (piVar4 < piVar5) {
        if ((pbVar6[1] & 3) == 0) {
          local_60 = piVar4[2];
          local_5c = piVar4[3];
          piVar9 = piVar4 + 2;
          pbVar6 = pbVar6 + 1;
          while( true ) {
            if (piVar5 <= piVar9) {
              FUN_41b7159e(param_1,&local_60,&local_58);
              goto LAB_41b71b56;
            }
            piVar4 = piVar9 + 2;
            local_50 = *piVar4;
            pbVar6 = pbVar6 + 1;
            local_4c = piVar9[3];
            if ((*pbVar6 & 3) == 1) break;
            if ((*pbVar6 & 3) != 0) goto LAB_41b71b1a;
            local_48 = (local_50 + local_60) / 2;
            local_44 = (local_4c + local_5c) / 2;
            FUN_41b7159e(param_1,&local_60,&local_48);
            local_60 = local_50;
            local_5c = local_4c;
            piVar9 = piVar4;
          }
          FUN_41b7159e(param_1,&local_60,&local_50);
        }
        else if ((pbVar6[1] & 3) == 1) {
          FUN_41b713c2(param_1,piVar4[2] << 2,piVar4[3] << 2);
          piVar4 = piVar4 + 2;
          pbVar6 = pbVar6 + 1;
        }
        else {
          if ((piVar5 < piVar4 + 4) || ((pbVar6[2] & 3) != 2)) goto LAB_41b71b1a;
          local_40 = piVar4[2];
          local_3c = piVar4[3];
          local_38 = piVar4[4];
          local_34 = piVar4[5];
          if (piVar5 < piVar4 + 6) {
            FUN_41b71744(param_1,&local_40,&local_38,&local_58);
            goto LAB_41b71b56;
          }
          local_30 = piVar4[6];
          local_2c = piVar4[7];
          pbVar6 = pbVar6 + 3;
          FUN_41b71744(param_1,&local_40,&local_38,&local_30);
          piVar4 = piVar4 + 6;
        }
      }
      FUN_41b713c2(param_1,local_58 << 2,local_54 << 2);
LAB_41b71b56:
      iVar2 = iVar10 + 1;
    }
    FUN_41b711be(param_1);
  }
  else {
    local_64 = 0xfffffffc;
  }
  return local_64;
}
