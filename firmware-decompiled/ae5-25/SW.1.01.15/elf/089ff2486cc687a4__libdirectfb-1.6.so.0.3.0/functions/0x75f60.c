// 功能：实现 dfb_unsafe_region_intersect：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_unsafe_region_intersect
// 地址：0x75f60
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_unsafe_region_intersect(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_1;
  iVar2 = param_1[2];
  if (iVar2 < iVar3) {
    param_1[2] = iVar3;
    *param_1 = iVar2;
    iVar2 = iVar3;
  }
  iVar3 = param_1[1];
  if (param_1[3] < iVar3) {
    param_1[1] = param_1[3];
    param_1[3] = iVar3;
  }
  if ((((iVar2 < param_2) || (param_1[3] < param_3)) || (param_4 < *param_1)) ||
     (param_5 < param_1[1])) {
    uVar1 = 0;
  }
  else {
    if (*param_1 < param_2) {
      *param_1 = param_2;
    }
    if (param_1[1] < param_3) {
      param_1[1] = param_3;
    }
    if (param_4 < iVar2) {
      param_1[2] = param_4;
    }
    if (param_5 < param_1[3]) {
      param_1[3] = param_5;
      uVar1 = 1;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}
