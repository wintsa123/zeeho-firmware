// 功能：实现 bn_add_part_words：设置、写入或发送数据；调用 bn_add_words、CARRY4，操作全局量 LAB_001c22ca、LAB_001c227c，根据条件分支处理，包含循环遍历。
// 名称：bn_add_part_words
// 地址：0x1c213c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong bn_add_part_words(ulong *param_1,ulong *param_2,ulong *param_3,int param_4,int param_5)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  uVar1 = bn_add_words(param_1,param_2,param_3,param_4);
  if (param_5 != 0) {
    puVar9 = param_1 + param_4;
    if (param_5 < 0) {
      puVar7 = param_3 + param_4;
      uVar2 = param_3[param_4];
      if (uVar1 == 0) {
LAB_001c22ca:
        *puVar9 = uVar2;
        if (param_5 == -1) {
          return 0;
        }
        puVar9[1] = puVar7[1];
        if (param_5 == -2) {
          return 0;
        }
        puVar9[2] = puVar7[2];
        if (param_5 == -3) {
          return 0;
        }
        puVar9[3] = puVar7[3];
        while( true ) {
          param_5 = param_5 + 4;
          if (param_5 == 0) {
            return 0;
          }
          puVar9[4] = puVar7[4];
          if (param_5 == -1) {
            return 0;
          }
          puVar9[5] = puVar7[5];
          if (param_5 == -2) {
            return 0;
          }
          puVar9[6] = puVar7[6];
          if (param_5 == -3) break;
          puVar6 = puVar7 + 7;
          puVar7 = puVar7 + 4;
          puVar9[7] = *puVar6;
          puVar9 = puVar9 + 4;
        }
        return 0;
      }
      uVar3 = uVar2 + uVar1;
      uVar1 = (uint)CARRY4(uVar2,uVar1);
      param_1[param_4] = uVar3;
      if (param_5 != -1) {
        uVar2 = puVar7[1] + uVar1;
        uVar1 = (uint)CARRY4(puVar7[1],uVar1);
        puVar9[1] = uVar2;
        if (param_5 != -2) {
          iVar12 = param_5 + 4;
          iVar11 = -param_5;
          puVar6 = puVar7;
          puVar8 = puVar9;
          iVar10 = param_5;
          do {
            uVar4 = (uint)CARRY4(puVar6[2],uVar1);
            puVar8[2] = puVar6[2] + uVar1;
            if (-4 < iVar10) {
              return uVar4;
            }
            uVar1 = (uint)CARRY4(puVar6[3],uVar4);
            param_5 = iVar10 + 4;
            puVar8[3] = puVar6[3] + uVar4;
            if (param_5 == 0) {
              return uVar1;
            }
            puVar9 = puVar8 + 4;
            puVar7 = puVar6 + 4;
            uVar2 = *puVar7;
            if (uVar1 == 0) goto LAB_001c22ca;
            uVar4 = (uint)(uVar2 == 0xffffffff);
            *puVar9 = uVar2 + 1;
            if (iVar10 == -5) {
              return uVar4;
            }
            uVar1 = (uint)CARRY4(puVar6[5],uVar4);
            puVar8[5] = puVar6[5] + uVar4;
            puVar6 = puVar7;
            puVar8 = puVar9;
            iVar10 = param_5;
          } while (iVar12 + (iVar11 - 3U & 0xfffffffc) != param_5);
        }
      }
    }
    else {
      puVar7 = param_2 + param_4;
      uVar2 = param_2[param_4];
      if (uVar1 == 0) {
LAB_001c227c:
        *puVar9 = uVar2;
        if (((param_5 != 1) && (puVar9[1] = puVar7[1], param_5 != 2)) &&
           (puVar9[2] = puVar7[2], param_5 != 3)) {
          puVar9[3] = puVar7[3];
          while (((param_5 = param_5 + -4, param_5 != 0 && (puVar9[4] = puVar7[4], param_5 != 1)) &&
                 ((puVar9[5] = puVar7[5], param_5 != 2 && (puVar9[6] = puVar7[6], param_5 != 3)))))
          {
            puVar6 = puVar7 + 7;
            puVar7 = puVar7 + 4;
            puVar9[7] = *puVar6;
            puVar9 = puVar9 + 4;
          }
        }
        return 0;
      }
      uVar3 = uVar2 + uVar1;
      uVar1 = (uint)CARRY4(uVar2,uVar1);
      param_1[param_4] = uVar3;
      if (param_5 != 1) {
        uVar2 = uVar1 + puVar7[1];
        uVar1 = (uint)CARRY4(uVar1,puVar7[1]);
        puVar9[1] = uVar2;
        if (param_5 != 2) {
          uVar4 = param_5 - 3;
          iVar11 = param_5 + -4;
          puVar6 = puVar7;
          puVar8 = puVar9;
          do {
            uVar5 = (uint)CARRY4(puVar6[2],uVar1);
            puVar8[2] = puVar6[2] + uVar1;
            if (param_5 < 4) {
              return uVar5;
            }
            uVar1 = (uint)CARRY4(puVar6[3],uVar5);
            param_5 = param_5 + -4;
            puVar8[3] = puVar6[3] + uVar5;
            if (param_5 == 0) {
              return uVar1;
            }
            puVar9 = puVar8 + 4;
            puVar7 = puVar6 + 4;
            uVar2 = *puVar7;
            if (uVar1 == 0) goto LAB_001c227c;
            uVar5 = (uint)(uVar2 == 0xffffffff);
            *puVar9 = uVar2 + 1;
            if (param_5 == 1) {
              return uVar5;
            }
            uVar1 = (uint)CARRY4(puVar6[5],uVar5);
            puVar8[5] = puVar6[5] + uVar5;
            puVar6 = puVar7;
            puVar8 = puVar9;
          } while (param_5 != iVar11 - (uVar4 & 0xfffffffc));
        }
      }
    }
  }
  return uVar1;
}
