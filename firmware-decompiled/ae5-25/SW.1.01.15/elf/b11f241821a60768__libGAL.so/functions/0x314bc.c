// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030cf0、FUN_00030d1c、FUN_00030b0c、FUN_00031490、FUN_0002976c，操作全局量 DAT_00055550，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000314bc
// 地址：0x314bc
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_000314bc(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                uint param_10,int param_11)

{
  int iVar1;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  uint local_1c;

  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  DAT_00055550 = DAT_00055550 + 1;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  iVar1 = FUN_00030cf0(param_2,&local_48);
  if (((((-1 < iVar1) && (iVar1 = FUN_00030cf0(param_3,&local_34), -1 < iVar1)) &&
       (iVar1 = FUN_00030d1c(param_4,&local_44), -1 < iVar1)) &&
      ((iVar1 = FUN_00030d1c(param_5,&local_30), -1 < iVar1 &&
       (iVar1 = FUN_00030b0c(param_1,1,param_6,&local_40,&local_3c), -1 < iVar1)))) &&
     ((iVar1 = FUN_00030b0c(param_1,0,param_7,&local_2c,&local_28), -1 < iVar1 &&
      ((iVar1 = FUN_00031490(param_8,&local_38), -1 < iVar1 &&
       (iVar1 = FUN_00031490(param_9,&local_24), -1 < iVar1)))))) {
    local_1c = (local_34 & 1) << 4 | (local_44 & 3) << 8 | local_48 & 1 | (local_30 & 3) << 0xc |
               (local_38 & 1) << 0x10 | (local_24 & 1) << 0x14 | (local_40 & 7) << 0x18 |
               (local_2c & 7) << 0x1c;
    local_20 = (param_10 & 0xff) << 0x10 | param_11 << 0x18 | 1;
    if (*(int *)(param_1 + 0x14c) != 0) {
      local_1c = local_1c | (local_3c & 1) << 0x1b | local_28 << 0x1f;
    }
    iVar1 = FUN_0002976c(param_1,0x127c,2,&local_20);
    if ((((-1 < iVar1) && (*(int *)(param_1 + 0xa8) != 0)) &&
        ((param_4 == 0 || (iVar1 = FUN_0002fa60(param_1,param_10), -1 < iVar1)))) &&
       ((param_5 == 0 || (iVar1 = FUN_000338dc(param_1,param_11), -1 < iVar1)))) {
      iVar1 = FUN_00029818(param_1,0x12d8,0xfffff7ff);
    }
  }
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055550 = DAT_00055550 + 1;
  return iVar1;
}
