// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoHAL_IsFeatureAvailable、FUN_0001b304、FUN_0001b414、gcoOS_DebugStatus2Name，操作全局量 DAT_00055520、LAB_0001bedc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001be84
// 地址：0x1be84
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0001be84(int param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  int iVar2;
  undefined4 local_2c;
  int local_28;
  int local_24 [2];

  DAT_00055520 = DAT_00055520 + 1;
  local_2c = param_4;
  iVar2 = gcoHAL_IsFeatureAvailable(0,0x56);
  if (iVar2 == 1) {
    iVar2 = -0xd;
    goto LAB_0001bedc;
  }
  iVar2 = FUN_0001b304(param_5,&local_28,0,local_24);
  if (-1 < iVar2) {
    if (local_28 == 1) {
      uVar1 = param_3;
      if (param_3 < 8) {
        uVar1 = param_2;
      }
      if ((uVar1 < 8) && (local_24[0] == 0)) {
        local_28 = local_24[0];
        iVar2 = FUN_0001b414(param_1,1,param_5,&local_2c,&local_28,0,0,0,1);
        if (-1 < iVar2) {
          *(undefined4 *)(param_1 + 0x1870) = local_2c;
          *(undefined4 *)(param_1 + 0x1848) = 2;
          *(undefined4 *)(param_1 + 0x1874) = param_5;
          *(undefined4 *)(param_1 + 0x1868) = param_7;
          *(undefined4 *)(param_1 + 0x186c) = param_8;
          *(uint *)(param_1 + 0x184c) = param_2;
          *(uint *)(param_1 + 0x1850) = param_3;
        }
        goto LAB_0001becc;
      }
    }
    iVar2 = -1;
  }
LAB_0001becc:
  gcoOS_DebugStatus2Name(iVar2);
LAB_0001bedc:
  DAT_00055520 = DAT_00055520 + 1;
  return iVar2;
}
