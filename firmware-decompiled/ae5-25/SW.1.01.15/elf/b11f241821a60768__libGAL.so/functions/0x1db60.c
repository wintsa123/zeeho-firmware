// 功能：实现 gco2D_SetTargetColorKeyRangeAdvanced：设置、写入或发送数据；调用 gcoHAL_IsFeatureAvailable，操作全局量 DAT_00055520，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_SetTargetColorKeyRangeAdvanced
// 地址：0x1db60
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4
gco2D_SetTargetColorKeyRangeAdvanced(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  undefined8 uVar6;

  iVar3 = DAT_00055520 + 1;
  if (param_3 < param_2) {
    DAT_00055520 = DAT_00055520 + 2;
    return 0xffffffff;
  }
  DAT_00055520 = iVar3;
  uVar6 = gcoHAL_IsFeatureAvailable(0,0xe,param_3,iVar3,param_4);
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  bVar4 = param_2 == param_3;
  bVar5 = (int)uVar6 == 1;
  iVar3 = extraout_r2;
  if (bVar4 || bVar5) {
    iVar2 = 0x182c;
    iVar3 = 0x1828;
  }
  if (bVar4 || bVar5) {
    *(uint *)(param_1 + iVar2) = param_3;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffff3;
  }
  if (bVar4 || bVar5) {
    *(uint *)(param_1 + iVar3) = param_2;
  }
  DAT_00055520 = DAT_00055520 + 1;
  return uVar1;
}
