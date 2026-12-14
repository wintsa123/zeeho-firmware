// 功能：实现 BN_consttime_swap：复制、移动或整理数据；调用 HintPreloadData，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：BN_consttime_swap
// 地址：0x1c1ac0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void BN_consttime_swap(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;

  uVar1 = 0xffffffff - (param_1 + -1 >> 0x1f);
  uVar9 = param_2[3];
  uVar7 = param_3[3];
  uVar5 = (param_3[1] ^ param_2[1]) & uVar1;
  param_2[1] = param_2[1] ^ uVar5;
  uVar8 = (uVar7 ^ uVar9) & uVar1;
  uVar10 = param_2[4];
  uVar7 = param_3[4];
  param_3[1] = param_3[1] ^ uVar5;
  param_2[3] = uVar9 ^ uVar8;
  uVar5 = (uVar7 ^ uVar10) & 4 & uVar1;
  param_3[3] = param_3[3] ^ uVar8;
  param_2[4] = uVar10 ^ uVar5;
  puVar4 = (uint *)*param_2;
  puVar2 = (uint *)*param_3;
  param_3[4] = uVar5 ^ param_3[4];
  switch(param_4) {
  default:
    if (10 < param_4) {
      if (param_4 < 0x13) {
        iVar11 = 10;
      }
      else {
        iVar11 = 10;
        puVar3 = puVar2 + 0x18;
        puVar6 = puVar4 + 0x18;
        do {
          iVar11 = iVar11 + 8;
          HintPreloadData(puVar3);
          HintPreloadData(puVar6);
          uVar5 = (puVar3[-0xe] ^ puVar6[-0xe]) & uVar1;
          puVar6[-0xe] = puVar6[-0xe] ^ uVar5;
          puVar3[-0xe] = puVar3[-0xe] ^ uVar5;
          uVar5 = (puVar3[-0xd] ^ puVar6[-0xd]) & uVar1;
          puVar6[-0xd] = uVar5 ^ puVar6[-0xd];
          puVar3[-0xd] = puVar3[-0xd] ^ uVar5;
          uVar5 = (puVar3[-0xc] ^ puVar6[-0xc]) & uVar1;
          puVar6[-0xc] = uVar5 ^ puVar6[-0xc];
          puVar3[-0xc] = puVar3[-0xc] ^ uVar5;
          uVar5 = (puVar3[-0xb] ^ puVar6[-0xb]) & uVar1;
          puVar6[-0xb] = uVar5 ^ puVar6[-0xb];
          puVar3[-0xb] = puVar3[-0xb] ^ uVar5;
          uVar5 = (puVar3[-10] ^ puVar6[-10]) & uVar1;
          puVar6[-10] = uVar5 ^ puVar6[-10];
          puVar3[-10] = puVar3[-10] ^ uVar5;
          uVar5 = (puVar3[-9] ^ puVar6[-9]) & uVar1;
          puVar6[-9] = puVar6[-9] ^ uVar5;
          puVar3[-9] = uVar5 ^ puVar3[-9];
          uVar5 = (puVar3[-8] ^ puVar6[-8]) & uVar1;
          puVar6[-8] = uVar5 ^ puVar6[-8];
          puVar3[-8] = puVar3[-8] ^ uVar5;
          uVar5 = (puVar3[-7] ^ puVar6[-7]) & uVar1;
          puVar6[-7] = puVar6[-7] ^ uVar5;
          puVar3[-7] = uVar5 ^ puVar3[-7];
          puVar3 = puVar3 + 8;
          puVar6 = puVar6 + 8;
        } while (iVar11 != (param_4 - 0x13U & 0xfffffff8) + 0x12);
      }
      puVar3 = puVar4 + iVar11 + 0x3fffffff;
      puVar6 = puVar2 + iVar11 + 0x3fffffff;
      do {
        puVar3 = puVar3 + 1;
        iVar11 = iVar11 + 1;
        puVar6 = puVar6 + 1;
        uVar5 = (*puVar6 ^ *puVar3) & uVar1;
        *puVar3 = *puVar3 ^ uVar5;
        *puVar6 = uVar5 ^ *puVar6;
      } while (iVar11 < param_4);
    }
  case 10:
    uVar5 = (puVar2[9] ^ puVar4[9]) & uVar1;
    puVar4[9] = puVar4[9] ^ uVar5;
    puVar2[9] = uVar5 ^ puVar2[9];
  case 9:
    uVar5 = (puVar2[8] ^ puVar4[8]) & uVar1;
    puVar4[8] = puVar4[8] ^ uVar5;
    puVar2[8] = uVar5 ^ puVar2[8];
  case 8:
    uVar5 = (puVar2[7] ^ puVar4[7]) & uVar1;
    puVar4[7] = puVar4[7] ^ uVar5;
    puVar2[7] = uVar5 ^ puVar2[7];
  case 7:
    uVar5 = (puVar2[6] ^ puVar4[6]) & uVar1;
    puVar4[6] = puVar4[6] ^ uVar5;
    puVar2[6] = uVar5 ^ puVar2[6];
  case 6:
    uVar5 = (puVar2[5] ^ puVar4[5]) & uVar1;
    puVar4[5] = puVar4[5] ^ uVar5;
    puVar2[5] = uVar5 ^ puVar2[5];
  case 5:
    uVar5 = (puVar2[4] ^ puVar4[4]) & uVar1;
    puVar4[4] = puVar4[4] ^ uVar5;
    puVar2[4] = uVar5 ^ puVar2[4];
  case 4:
    uVar5 = (puVar2[3] ^ puVar4[3]) & uVar1;
    puVar4[3] = puVar4[3] ^ uVar5;
    puVar2[3] = uVar5 ^ puVar2[3];
  case 3:
    uVar5 = (puVar2[2] ^ puVar4[2]) & uVar1;
    puVar4[2] = puVar4[2] ^ uVar5;
    puVar2[2] = uVar5 ^ puVar2[2];
  case 2:
    uVar5 = (puVar2[1] ^ puVar4[1]) & uVar1;
    puVar4[1] = puVar4[1] ^ uVar5;
    puVar2[1] = uVar5 ^ puVar2[1];
  case 1:
    uVar1 = uVar1 & (*puVar2 ^ *puVar4);
    *puVar4 = *puVar4 ^ uVar1;
    *puVar2 = uVar1 ^ *puVar2;
    return;
  }
}
