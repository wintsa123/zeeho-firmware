// 功能：实现 gco2D_EnableAlphaBlend：初始化、分配或创建对象并建立所需关联；调用 gcoHAL_IsFeatureAvailable，操作全局量 DAT_00055520、LAB_0001d6ce，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_EnableAlphaBlend
// 地址：0x1d690
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4
gco2D_EnableAlphaBlend
          (int param_1,undefined1 param_2,undefined4 param_3,int param_4,int param_5,uint param_6,
          int param_7,undefined4 param_8,undefined4 param_9,int param_10,int param_11)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x20) * 0x2c0 + param_1 + 0x28;
  DAT_00055520 = DAT_00055520 + 1;
  iVar2 = gcoHAL_IsFeatureAvailable(0,0xe,param_3,param_4,param_4);
  if (iVar2 != 1) {
    *(int *)(iVar3 + 0x26c) = param_10;
    *(int *)(iVar3 + 0x270) = param_11;
    goto LAB_0001d6ce;
  }
  if (param_11 == 1 || param_10 == 1) {
    if (param_10 == 1) {
      if (param_4 != 0) {
        DAT_00055520 = DAT_00055520 + 1;
        return 0xfffffff3;
      }
      if (param_11 == 1) {
        if (param_5 != 0) goto LAB_0001d76e;
        bVar1 = true;
        if (param_7 != 0) goto LAB_0001d720;
      }
      else {
        bVar1 = false;
      }
      if ((param_6 & 0xfffffffd) == 0) {
        *(undefined4 *)(iVar3 + 0x274) = 1;
      }
      if (param_6 - 1 < 2) {
        *(undefined4 *)(iVar3 + 0x27c) = 1;
      }
      if (!bVar1) goto LAB_0001d766;
    }
    else {
      if (param_5 != 0) {
LAB_0001d76e:
        DAT_00055520 = DAT_00055520 + 1;
        return 0xfffffff3;
      }
      if (param_7 != 0) {
LAB_0001d720:
        DAT_00055520 = DAT_00055520 + 1;
        return 0xfffffff3;
      }
    }
    *(undefined4 *)(iVar3 + 0x278) = 1;
  }
LAB_0001d766:
  *(undefined4 *)(iVar3 + 0x26c) = 0;
  *(undefined4 *)(iVar3 + 0x270) = 0;
LAB_0001d6ce:
  *(undefined1 *)(iVar3 + 0x287) = param_2;
  *(int *)(iVar3 + 600) = param_5;
  *(char *)(iVar3 + 0x28b) = (char)param_3;
  *(int *)(iVar3 + 0x260) = param_7;
  DAT_00055520 = DAT_00055520 + 1;
  *(int *)(iVar3 + 0x254) = param_4;
  *(uint *)(iVar3 + 0x25c) = param_6;
  *(undefined4 *)(iVar3 + 0x264) = param_8;
  *(undefined4 *)(iVar3 + 0x250) = 1;
  *(undefined4 *)(iVar3 + 0x268) = param_9;
  return 0;
}
