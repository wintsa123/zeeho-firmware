// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0008e732、LAB_0008e6d0，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008e4a4
// 地址：0x8e4a4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0008e4a4(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  uVar3 = *(uint *)(param_1 + 0x80);
  puVar2 = *(uint **)(param_1 + 0xe4);
  puVar1 = *(uint **)(param_1 + 0xd8);
  do {
    if (uVar3 == 0) {
      return;
    }
    uVar4 = uVar3 & 7;
    switch(uVar4) {
    case 1:
      iVar6 = 4;
      goto LAB_0008e732;
    case 2:
      iVar6 = 8;
      goto LAB_0008e6d0;
    case 3:
      iVar6 = 0xc;
      goto LAB_0008e66e;
    case 4:
      iVar6 = 0x10;
      goto LAB_0008e60c;
    case 5:
      iVar6 = 0x14;
      goto LAB_0008e5a6;
    case 6:
      iVar6 = 0x18;
      goto LAB_0008e540;
    case 7:
      iVar6 = 0x1c;
      break;
    default:
      uVar5 = puVar2[7];
      uVar8 = uVar5 >> 0x18;
      if (uVar8 == 0) {
        iVar6 = 0x20;
        uVar4 = 8;
      }
      else if (uVar8 == 0xff) {
        puVar1[7] = uVar5;
        uVar4 = 8;
        iVar6 = 0x20;
      }
      else {
        uVar7 = uVar5 >> 8 & 0xff00ff;
        iVar6 = 0x20;
        uVar4 = 8;
        puVar1[7] = ((0x100 - uVar8) * (puVar1[7] >> 8 & 0xff00ff) & 0xff00ff00) +
                    (uVar5 & 0xff000000) +
                    ((0x100 - uVar8) * (puVar1[7] & 0xff00ff) >> 8 & 0xff00ff) +
                    (uVar8 * (uVar5 & 0xff00ff) + (uVar5 & 0xff00ff) >> 8 & 0xff00ff |
                    uVar8 * uVar7 + uVar7 & 0xff00);
      }
    }
    uVar5 = puVar2[6];
    uVar8 = uVar5 >> 0x18;
    if (uVar8 != 0) {
      if (uVar8 == 0xff) {
        puVar1[6] = uVar5;
      }
      else {
        uVar7 = uVar5 >> 8 & 0xff00ff;
        puVar1[6] = ((0x100 - uVar8) * (puVar1[6] >> 8 & 0xff00ff) & 0xff00ff00) +
                    (uVar5 & 0xff000000) +
                    ((0x100 - uVar8) * (puVar1[6] & 0xff00ff) >> 8 & 0xff00ff) +
                    (uVar8 * (uVar5 & 0xff00ff) + (uVar5 & 0xff00ff) >> 8 & 0xff00ff |
                    uVar8 * uVar7 + uVar7 & 0xff00);
      }
    }
LAB_0008e540:
    uVar5 = puVar2[5];
    uVar8 = uVar5 >> 0x18;
    if (uVar8 != 0) {
      if (uVar8 == 0xff) {
        puVar1[5] = uVar5;
      }
      else {
        uVar7 = uVar5 >> 8 & 0xff00ff;
        puVar1[5] = ((0x100 - uVar8) * (puVar1[5] >> 8 & 0xff00ff) & 0xff00ff00) +
                    (uVar5 & 0xff000000) +
                    ((0x100 - uVar8) * (puVar1[5] & 0xff00ff) >> 8 & 0xff00ff) +
                    (uVar8 * (uVar5 & 0xff00ff) + (uVar5 & 0xff00ff) >> 8 & 0xff00ff |
                    uVar8 * uVar7 + uVar7 & 0xff00);
      }
    }
LAB_0008e5a6:
    uVar5 = puVar2[4];
    uVar8 = uVar5 >> 0x18;
    if (uVar8 != 0) {
      if (uVar8 == 0xff) {
        puVar1[4] = uVar5;
      }
      else {
        uVar7 = uVar5 >> 8 & 0xff00ff;
        puVar1[4] = ((0x100 - uVar8) * (puVar1[4] >> 8 & 0xff00ff) & 0xff00ff00) +
                    (uVar5 & 0xff000000) +
                    ((0x100 - uVar8) * (puVar1[4] & 0xff00ff) >> 8 & 0xff00ff) +
                    (uVar8 * (uVar5 & 0xff00ff) + (uVar5 & 0xff00ff) >> 8 & 0xff00ff |
                    uVar8 * uVar7 + uVar7 & 0xff00);
      }
    }
LAB_0008e60c:
    uVar5 = puVar2[3];
    uVar8 = uVar5 >> 0x18;
    if (uVar8 != 0) {
      if (uVar8 != 0xff) {
        uVar7 = uVar5 >> 8 & 0xff00ff;
        uVar5 = (uVar5 & 0xff000000) + ((0x100 - uVar8) * (puVar1[3] >> 8 & 0xff00ff) & 0xff00ff00)
                + ((0x100 - uVar8) * (puVar1[3] & 0xff00ff) >> 8 & 0xff00ff) +
                (uVar8 * (uVar5 & 0xff00ff) + (uVar5 & 0xff00ff) >> 8 & 0xff00ff |
                uVar8 * uVar7 + uVar7 & 0xff00);
      }
      puVar1[3] = uVar5;
    }
LAB_0008e66e:
    uVar5 = puVar2[2];
    uVar8 = uVar5 >> 0x18;
    if (uVar8 != 0) {
      if (uVar8 != 0xff) {
        uVar7 = uVar5 >> 8 & 0xff00ff;
        uVar5 = (uVar5 & 0xff000000) + ((0x100 - uVar8) * (puVar1[2] >> 8 & 0xff00ff) & 0xff00ff00)
                + ((0x100 - uVar8) * (puVar1[2] & 0xff00ff) >> 8 & 0xff00ff) +
                (uVar8 * (uVar5 & 0xff00ff) + (uVar5 & 0xff00ff) >> 8 & 0xff00ff |
                uVar8 * uVar7 + uVar7 & 0xff00);
      }
      puVar1[2] = uVar5;
    }
LAB_0008e6d0:
    uVar5 = puVar2[1];
    uVar8 = uVar5 >> 0x18;
    if (uVar8 != 0) {
      if (uVar8 != 0xff) {
        uVar7 = uVar5 >> 8 & 0xff00ff;
        uVar5 = (uVar5 & 0xff000000) + ((0x100 - uVar8) * (puVar1[1] >> 8 & 0xff00ff) & 0xff00ff00)
                + ((0x100 - uVar8) * (puVar1[1] & 0xff00ff) >> 8 & 0xff00ff) +
                (uVar8 * (uVar5 & 0xff00ff) + (uVar5 & 0xff00ff) >> 8 & 0xff00ff |
                uVar8 * uVar7 + uVar7 & 0xff00);
      }
      puVar1[1] = uVar5;
    }
LAB_0008e732:
    uVar5 = *puVar2;
    uVar8 = uVar5 >> 0x18;
    if (uVar8 != 0) {
      if (uVar8 != 0xff) {
        uVar7 = uVar5 >> 8 & 0xff00ff;
        uVar5 = (uVar5 & 0xff000000) + ((0x100 - uVar8) * (*puVar1 >> 8 & 0xff00ff) & 0xff00ff00) +
                ((0x100 - uVar8) * (*puVar1 & 0xff00ff) >> 8 & 0xff00ff) +
                (uVar8 * (uVar5 & 0xff00ff) + (uVar5 & 0xff00ff) >> 8 & 0xff00ff |
                uVar8 * uVar7 + uVar7 & 0xff00);
      }
      *puVar1 = uVar5;
    }
    uVar3 = uVar3 - uVar4;
    puVar1 = (uint *)((int)puVar1 + iVar6);
    puVar2 = (uint *)((int)puVar2 + iVar6);
  } while( true );
}
