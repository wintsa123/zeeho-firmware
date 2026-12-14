// 功能：实现 dfb_clip_blit：处理相关业务逻辑；操作全局量 LAB_00076d84，根据条件分支处理，读写参数对象字段。
// 名称：dfb_clip_blit
// 地址：0x76d14
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_clip_blit(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *param_1;
  iVar2 = *param_3;
  if (iVar2 < iVar1) {
    iVar3 = (param_1[2] - iVar1) + 1;
    iVar2 = (param_2[2] + iVar2) - iVar1;
    if (iVar3 <= iVar2) {
      iVar2 = iVar3;
    }
    param_2[2] = iVar2;
    *param_2 = *param_2 + (iVar1 - *param_3);
    *param_3 = iVar1;
    iVar1 = param_1[1];
    iVar2 = *param_4;
    if (iVar1 <= iVar2) {
LAB_00076d84:
      if (param_1[3] < param_2[3] + iVar2 + -1) {
        param_2[3] = (param_1[3] - iVar2) + 1;
      }
      return;
    }
  }
  else {
    iVar1 = param_1[1];
    if (param_1[2] < param_2[2] + iVar2 + -1) {
      param_2[2] = (param_1[2] - iVar2) + 1;
    }
    iVar2 = *param_4;
    if (iVar1 <= iVar2) goto LAB_00076d84;
  }
  iVar3 = (param_1[3] - iVar1) + 1;
  iVar2 = (iVar2 + param_2[3]) - iVar1;
  if (iVar3 <= iVar2) {
    iVar2 = iVar3;
  }
  param_2[3] = iVar2;
  param_2[1] = param_2[1] + (iVar1 - *param_4);
  *param_4 = iVar1;
  return;
}
