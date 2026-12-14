// 功能：实现 gco2D_SetTargetTileStatus：设置、写入或发送数据；调用 gcoHAL_IsFeatureAvailable、gcoOS_DebugStatus2Name，操作全局量 DAT_00055520、LAB_0001e4e0，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_SetTargetTileStatus
// 地址：0x1e4b8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4
gco2D_SetTargetTileStatus
          (int param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  DAT_00055520 = DAT_00055520 + 1;
  if (((param_2 & 0xffffffef) == 0) || ((int)(param_2 << 0x1a) < 0)) {
    if (param_2 != 8) goto LAB_0001e4e0;
  }
  else if ((param_2 != 8) || (1 < param_3 - 0xd3U)) {
    uVar2 = 0xffffffff;
    goto LAB_0001e50c;
  }
  iVar1 = gcoHAL_IsFeatureAvailable(0,0x80);
  if (iVar1 != 1) {
    uVar2 = 0xfffffff3;
LAB_0001e50c:
    gcoOS_DebugStatus2Name(uVar2);
    DAT_00055520 = DAT_00055520 + 1;
    return uVar2;
  }
LAB_0001e4e0:
  *(uint *)(param_1 + 0x1790) = param_2;
  *(int *)(param_1 + 0x1794) = param_3;
  *(undefined4 *)(param_1 + 0x1798) = param_4;
  *(undefined4 *)(param_1 + 0x179c) = param_5;
  DAT_00055520 = DAT_00055520 + 1;
  return 0;
}
