// 功能：实现 jpeg_crop_scanline：处理相关业务逻辑；调用 FUN_00044418、jdiv_round_up、jinit_upsampler，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：jpeg_crop_scanline
// 地址：0x2399c
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_crop_scanline(int *param_1,int *param_2,uint *param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  iVar7 = param_1[5];
  if ((iVar7 != 0xcd) || (param_1[0x23] != 0)) {
    puVar4 = (undefined4 *)*param_1;
    puVar4[5] = 0x14;
    puVar4[6] = iVar7;
    (*(code *)*puVar4)(param_1);
  }
  if (param_3 == (uint *)0x0 || param_2 == (int *)0x0) {
    puVar4 = (undefined4 *)*param_1;
    puVar4[5] = 0x7c;
    (*(code *)*puVar4)(param_1);
  }
  uVar5 = *param_3;
  if ((uVar5 == 0) || (uVar3 = param_1[0x1c], uVar3 < *param_2 + uVar5)) {
    puVar4 = (undefined4 *)*param_1;
    puVar4[5] = 0x46;
    (*(code *)*puVar4)(param_1);
    uVar5 = *param_3;
    uVar3 = param_1[0x1c];
  }
  if (uVar5 != uVar3) {
    iVar9 = *param_2;
    iVar8 = param_1[0x4d] * param_1[0x4f];
    iVar7 = FUN_00044418(iVar9,iVar8,uVar3,param_1[0x4f],param_4);
    iVar10 = param_1[0x69];
    *param_2 = iVar8 * iVar7;
    uVar5 = (iVar9 + *param_3) - iVar8 * iVar7;
    *param_3 = uVar5;
    param_1[0x1c] = uVar5;
    uVar2 = FUN_00044418(*param_2,iVar8);
    *(undefined4 *)(iVar10 + 0xc) = uVar2;
    iVar7 = jdiv_round_up(*param_2 + uVar5,iVar8);
    iVar9 = param_1[9];
    *(int *)(param_1[0x69] + 0x10) = iVar7 + -1;
    if (0 < iVar9) {
      bVar1 = false;
      iVar9 = 0;
      iVar7 = param_1[0x36];
      do {
        iVar11 = *(int *)(iVar7 + 0x28);
        uVar5 = jdiv_round_up(*(int *)(iVar7 + 8) * param_1[0x1c],param_1[0x4d]);
        iVar12 = *(int *)(iVar7 + 8);
        iVar10 = param_1[0x69];
        *(uint *)(iVar7 + 0x28) = uVar5;
        if (uVar5 < 2 && 1 < iVar11) {
          bVar1 = true;
        }
        uVar2 = FUN_00044418(*param_2 * iVar12,iVar8);
        iVar11 = param_1[0x1c];
        *(undefined4 *)(iVar10 + (iVar9 + 4) * 4 + 4) = uVar2;
        iVar11 = jdiv_round_up(iVar12 * (*param_2 + iVar11),iVar8);
        iVar6 = param_1[0x69];
        iVar12 = param_1[9];
        iVar10 = iVar9 * 4;
        iVar9 = iVar9 + 1;
        *(int *)(iVar6 + iVar10 + 0x24) = iVar11 + -1;
        iVar7 = iVar7 + 0x54;
      } while (iVar9 < iVar12);
      if (bVar1) {
        *(undefined4 *)(iVar6 + 0x34) = 1;
        jinit_upsampler(param_1);
        *(undefined4 *)(param_1[0x69] + 0x34) = 0;
        return;
      }
    }
  }
  return;
}
