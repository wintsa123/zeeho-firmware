// 功能：实现 gco2D_SetColorSourceEx：设置、写入或发送数据；调用 FUN_0001b304、FUN_0001b414、FUN_00033574、FUN_000301d0、gcoOS_DebugStatus2Name，操作全局量 DAT_00055520，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_SetColorSourceEx
// 地址：0x1c004
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gco2D_SetColorSourceEx
              (int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
              undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
              undefined4 param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_30;
  undefined4 local_2c [2];
  int local_24 [2];

  DAT_00055520 = DAT_00055520 + 1;
  local_30 = param_3;
  local_2c[0] = param_2;
  iVar1 = FUN_0001b304(param_4,local_24,0);
  if (-1 < iVar1) {
    if (local_24[0] == 1) {
      iVar1 = FUN_0001b414(param_1,1,param_4,local_2c,&local_30,param_6,param_7,param_5,1);
      if (-1 < iVar1) {
        iVar3 = *(int *)(param_1 + 0x20) * 0x2c0;
        iVar2 = param_1 + 0x28 + iVar3;
        if (((param_4 == 0x66) || (iVar1 = FUN_00033574(param_4,param_10,&param_10), -1 < iVar1)) &&
           (iVar1 = FUN_000301d0(param_9,iVar2 + 0x23c,iVar2 + 0x240,iVar2 + 0x244), -1 < iVar1)) {
          *(undefined4 *)(iVar2 + 0x28) = param_6;
          *(int *)(iVar2 + 0x10) = param_4;
          *(undefined4 *)(iVar2 + 0x4c) = local_30;
          *(undefined4 *)(iVar2 + 0x2c) = param_7;
          *(undefined4 *)(iVar2 + 8) = 6;
          *(undefined4 *)(iVar2 + 0x214) = param_10;
          *(undefined4 *)(iVar2 + 0x218) = param_10;
          *(undefined4 *)(iVar2 + 0x3c) = param_5;
          *(undefined4 *)(iVar2 + 0x21c) = param_8;
          if (*(int *)(param_1 + 4) == 0) {
            *(undefined4 *)(iVar2 + 0x90) = local_2c[0];
          }
          else {
            *(undefined4 *)(iVar2 + 0x84) = local_2c[0];
          }
          *(undefined4 *)(param_1 + 0x28 + iVar3) = 2;
          DAT_00055520 = DAT_00055520 + 1;
          return 0;
        }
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
