// 功能：实现 dfb_region_rectangle_intersect：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_region_rectangle_intersect
// 地址：0x75f0c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_region_rectangle_intersect(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = *param_2;
  if (iVar2 <= param_1[2]) {
    iVar4 = param_2[1];
    if (iVar4 <= param_1[3]) {
      iVar3 = param_2[2] + iVar2 + -1;
      if (*param_1 <= iVar3) {
        iVar1 = param_2[3] + iVar4 + -1;
        if (param_1[1] <= iVar1) {
          if (*param_1 < iVar2) {
            *param_1 = iVar2;
          }
          if (param_1[1] < iVar4) {
            param_1[1] = iVar4;
          }
          if (iVar3 < param_1[2]) {
            param_1[2] = iVar3;
          }
          if (iVar1 < param_1[3]) {
            param_1[3] = iVar1;
            return 1;
          }
          return 1;
        }
      }
    }
  }
  return 0;
}
