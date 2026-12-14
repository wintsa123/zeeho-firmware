// 功能：实现 gal_rect_union：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：gal_rect_union
// 地址：0x16880
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

undefined4 gal_rect_union(int *param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *unaff_r7;
  bool bVar7;

  if (param_2 < 1) {
    uVar1 = 0;
  }
  else {
    iVar2 = *param_1;
    bVar7 = param_2 != 1;
    if (bVar7) {
      unaff_r7 = param_1 + -4;
    }
    *param_3 = iVar2;
    if (bVar7) {
      unaff_r7 = unaff_r7 + param_2 * 4;
    }
    iVar4 = param_1[1];
    param_3[1] = iVar4;
    iVar5 = param_1[2];
    param_3[2] = iVar5;
    iVar6 = param_1[3];
    param_3[3] = iVar6;
    if (bVar7) {
      do {
        piVar3 = param_1 + 4;
        if (param_1[4] <= iVar2) {
          iVar2 = param_1[4];
        }
        *param_3 = iVar2;
        if (param_1[5] <= iVar4) {
          iVar4 = param_1[5];
        }
        param_3[1] = iVar4;
        if (iVar5 < param_1[6]) {
          iVar5 = param_1[6];
        }
        param_3[2] = iVar5;
        if (iVar6 < param_1[7]) {
          iVar6 = param_1[7];
        }
        param_3[3] = iVar6;
        param_1 = piVar3;
      } while (unaff_r7 != piVar3);
    }
    uVar1 = 1;
  }
  return uVar1;
}
