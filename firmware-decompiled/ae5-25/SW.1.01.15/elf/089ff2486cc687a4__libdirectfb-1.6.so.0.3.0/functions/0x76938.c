// 功能：实现 dfb_clip_triangle_precheck：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：dfb_clip_triangle_precheck
// 地址：0x76938
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

bool dfb_clip_triangle_precheck(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = param_2[4];
  iVar4 = param_2[2];
  iVar3 = *param_2;
  iVar1 = iVar2;
  if (iVar4 <= iVar2) {
    iVar1 = iVar4;
  }
  if (iVar3 <= iVar1) {
    iVar1 = iVar3;
  }
  if (*param_1 <= iVar1) {
    if (iVar2 < iVar4) {
      iVar2 = iVar4;
    }
    if (iVar2 < iVar3) {
      iVar2 = iVar3;
    }
    if (iVar2 <= param_1[2]) {
      iVar2 = param_2[5];
      iVar4 = param_2[3];
      iVar3 = param_2[1];
      iVar1 = iVar2;
      if (iVar4 <= iVar2) {
        iVar1 = iVar4;
      }
      if (iVar3 <= iVar1) {
        iVar1 = iVar3;
      }
      if (param_1[1] <= iVar1) {
        if (iVar2 < iVar4) {
          iVar2 = iVar4;
        }
        if (iVar2 < iVar3) {
          iVar2 = iVar3;
        }
        return iVar2 <= param_1[3];
      }
    }
  }
  return false;
}
