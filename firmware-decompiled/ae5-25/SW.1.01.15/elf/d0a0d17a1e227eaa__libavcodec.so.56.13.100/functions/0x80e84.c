// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080674，操作全局量 LAB_00080e96，根据条件分支处理，包含循环遍历。
// 名称：FUN_00080e84
// 地址：0x80e84
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00080e84(int param_1,uint *param_2,int *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *local_2c [2];

  if (*(int *)(param_1 + 0x30) != 0) {
    iVar6 = 1 << (*(int *)(param_1 + 0x30) + 2U & 0xff);
    iVar7 = 0;
    if (iVar6 != 0) {
      if (0x19 < iVar6) {
        uVar9 = *(uint *)(param_1 + 100);
        uVar3 = iVar6 - 0x10;
        uVar10 = *(uint *)(param_1 + 0x6c);
        uVar5 = uVar9 + 0x10;
        if (uVar10 <= uVar9 + 0x10) {
          uVar5 = uVar10;
        }
        uVar4 = *(uint *)(*(int *)(param_1 + 0x5c) + (uVar9 >> 3));
        *(uint *)(param_1 + 100) = uVar5;
        uVar2 = *(uint *)(*(int *)(param_1 + 0x5c) + (uVar5 >> 3));
        uVar8 = uVar3 + uVar5;
        if (uVar10 <= uVar3 + uVar5) {
          uVar8 = uVar10;
        }
        *(uint *)(param_1 + 100) = uVar8;
        *param_3 = ((((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                      uVar4 >> 0x18) << (uVar9 & 7)) >> 0x10) << (uVar3 & 0xff) |
                   ((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                    uVar2 >> 0x18) << (uVar5 & 7)) >> (0x20 - uVar3 & 0xff)) <<
                   (0x20U - iVar6 & 0xff);
        goto LAB_00080e96;
      }
      uVar9 = *(uint *)(param_1 + 100);
      uVar3 = *(uint *)(*(int *)(param_1 + 0x5c) + (uVar9 >> 3));
      uVar5 = iVar6 + uVar9;
      if (*(uint *)(param_1 + 0x6c) <= iVar6 + uVar9) {
        uVar5 = *(uint *)(param_1 + 0x6c);
      }
      *(uint *)(param_1 + 100) = uVar5;
      iVar7 = (((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18) << (uVar9 & 7)) >> (0x20U - iVar6 & 0xff)) << (0x20U - iVar6 & 0xff);
    }
    *param_3 = iVar7;
  }
LAB_00080e96:
  uVar5 = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  iVar7 = *param_3;
  uVar9 = 0;
  local_2c[0] = param_2;
  do {
    if (-1 < (iVar7 << (uVar5 & 0xff)) << 1) break;
    uVar9 = uVar9 + 1;
    FUN_00080674(iVar7,uVar5 * 2 + 1,uVar9,local_2c,(undefined4 *)(param_1 + 0x94));
    uVar5 = uVar5 * 2 + 2;
  } while (uVar9 != 5);
  *local_2c[0] = uVar9;
  iVar7 = *(int *)(param_1 + 0x94) + 1;
  *(int *)(param_1 + 0x94) = iVar7;
  if (iVar7 != 0) {
    puVar1 = param_2 + -1;
    uVar5 = 0;
    do {
      uVar5 = uVar5 + 1;
      puVar1 = puVar1 + 1;
      *puVar1 = *(int *)(param_1 + 0x14) >> (*puVar1 & 0xff);
      uVar9 = *(uint *)(param_1 + 0x94);
    } while (uVar5 < uVar9);
    uVar5 = *(uint *)(param_1 + 0x84);
    if ((uVar5 != *(uint *)(param_1 + 0x14)) && (uVar9 != 0)) {
      uVar3 = 0;
      do {
        if (uVar5 <= *param_2) {
          *param_2 = uVar5;
          *(uint *)(param_1 + 0x94) = uVar3 + 1;
          return;
        }
        uVar3 = uVar3 + 1;
        uVar5 = uVar5 - *param_2;
        param_2 = param_2 + 1;
      } while (uVar9 != uVar3);
    }
  }
  return;
}
