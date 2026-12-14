// 功能：实现 dfb_rectangle_intersect_by_unsafe_region：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_rectangle_intersect_by_unsafe_region
// 地址：0x75fdc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_rectangle_intersect_by_unsafe_region(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar4 = *param_2;
  iVar7 = param_2[2];
  iVar5 = iVar4;
  if (iVar7 < iVar4) {
    param_2[2] = iVar4;
    *param_2 = iVar7;
    iVar5 = iVar7;
    iVar7 = iVar4;
  }
  iVar3 = param_2[1];
  iVar6 = param_2[3];
  iVar4 = iVar3;
  if (iVar6 < iVar3) {
    param_2[3] = iVar3;
    param_2[1] = iVar6;
    iVar4 = iVar6;
    iVar6 = iVar3;
  }
  iVar3 = *param_1;
  iVar8 = param_1[1];
  if (iVar3 < iVar5) {
    *param_1 = iVar5;
    iVar1 = param_1[2] - (iVar5 - iVar3);
    param_1[2] = iVar1;
  }
  else {
    iVar1 = param_1[2];
    iVar5 = iVar3;
  }
  if (iVar8 < iVar4) {
    param_1[1] = iVar4;
    iVar2 = param_1[3] - (iVar4 - iVar8);
    iVar3 = iVar4;
  }
  else {
    iVar2 = param_1[3];
    iVar3 = iVar8;
  }
  if (iVar8 < iVar4) {
    param_1[3] = iVar2;
  }
  if (iVar7 < iVar5 + iVar1 + -1) {
    iVar1 = (iVar7 - iVar5) + 1;
    param_1[2] = iVar1;
  }
  if (iVar6 < iVar2 + iVar3 + -1) {
    param_1[3] = (iVar6 - iVar3) + 1;
  }
  if ((iVar1 < 1) || (param_1[3] < 1)) {
    param_1[2] = 0;
    param_1[3] = 0;
    return 0;
  }
  return 1;
}
