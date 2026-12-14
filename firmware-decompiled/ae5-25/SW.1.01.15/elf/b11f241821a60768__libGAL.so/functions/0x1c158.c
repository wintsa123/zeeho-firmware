// 功能：实现 gco2D_SetColorSourceAdvanced：设置、写入或发送数据；调用 FUN_0001b304、FUN_0001b414、gcoOS_DebugStatus2Name，操作全局量 DAT_00055520，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_SetColorSourceAdvanced
// 地址：0x1c158
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gco2D_SetColorSourceAdvanced
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 local_24 [2];
  int local_1c [2];

  DAT_00055520 = DAT_00055520 + 1;
  local_28 = param_3;
  local_24[0] = param_2;
  iVar1 = FUN_0001b304(param_4,local_1c,0);
  if (-1 < iVar1) {
    if (local_1c[0] == 1) {
      iVar1 = FUN_0001b414(param_1,1,param_4,local_24,&local_28,param_6,param_7,param_5,1);
      if (-1 < iVar1) {
        iVar1 = *(int *)(param_1 + 0x20);
        iVar2 = iVar1 * 0x2c0 + param_1;
        *(undefined4 *)(iVar2 + 0x50) = param_6;
        *(undefined4 *)(iVar2 + 0x38) = param_4;
        *(undefined4 *)(iVar2 + 0x30) = 6;
        *(undefined4 *)(iVar2 + 0x54) = param_7;
        *(undefined4 *)(iVar2 + 0x74) = local_28;
        *(undefined4 *)(iVar2 + 100) = param_5;
        if (*(int *)(param_1 + 4) == 0) {
          *(undefined4 *)(iVar2 + 0xb8) = local_24[0];
        }
        else {
          *(undefined4 *)(iVar2 + 0xac) = local_24[0];
        }
        param_1 = iVar1 * 0x2c0 + param_1;
        *(undefined4 *)(param_1 + 0x244) = param_8;
        *(undefined4 *)(param_1 + 0x28) = 2;
        DAT_00055520 = DAT_00055520 + 1;
        return 0;
      }
    }
    else {
      iVar1 = -1;
    }
  }
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055520 = DAT_00055520 + 1;
  return iVar1;
}
