// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8281e、FUN_ram_02d831e0、FUN_ram_02d82838、FUN_ram_02d831f8、FUN_ram_02e472a8，使用字符串 "%s Set Source PEAVD fail "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d83210
// 地址：0x2d83210
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d83210(undefined4 param_1,int param_2,int param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 *param_8)

{
  int iVar1;
  int local_70 [3];
  undefined1 auStack_64 [12];
  undefined4 local_58;
  undefined1 auStack_50 [20];
  undefined4 local_3c;
  undefined4 local_38;

  FUN_ram_02d8281e(auStack_50);
  FUN_ram_02d831e0(auStack_50,param_1);
  local_38 = param_7;
  local_3c = param_6;
  FUN_ram_02d82838(auStack_64);
  FUN_ram_02d831f8(auStack_64,param_1);
  local_70[0] = 0;
  local_70[1] = 0;
  local_58 = param_5;
  iVar1 = FUN_ram_02e472a8(0x4b,local_70,local_70 + 1);
  if (iVar1 < 0) {
    iVar1 = -6;
  }
  else {
    if (local_70[0] == 1) {
      local_70[2] = local_70[0];
      iVar1 = FUN_ram_02e472a8(0x4d,local_70 + 2,local_70 + 1);
      if (iVar1 < 0) {
        FUN_ram_02e6869e("%s Set Source PEAVD fail\n","AVD_AVDec_Open_WF_BM");
      }
    }
    iVar1 = FUN_ram_02d82964(auStack_50,1,1,3,0x13,param_8);
    if (iVar1 == 0) {
      *(undefined4 *)(param_3 + 8) = 1;
      *(undefined4 *)(param_3 + 0xc) = 1;
      *(undefined4 *)(param_2 + 0xc) = 2;
      *(undefined4 *)(param_2 + 8) = 1;
      iVar1 = FUN_ram_02d83010(*param_8,1,auStack_64,3,1,param_3,2,param_2,0x10,0);
      if (iVar1 == 0) {
        iVar1 = FUN_ram_02d827a6(*param_8);
        return iVar1;
      }
    }
  }
  return iVar1;
}
