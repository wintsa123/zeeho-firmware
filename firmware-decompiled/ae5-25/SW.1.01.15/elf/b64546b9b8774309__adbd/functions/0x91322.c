// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00090d90、FUN_00020326、FUN_00064db8、FUN_00064dd0、FUN_0006400a，使用字符串 "ec_ameth.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00091322
// 地址：0x91322
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00091322(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  undefined4 local_c;

  local_c = *(undefined4 *)(param_2 + 0x14);
  iVar1 = FUN_00090d90(&local_24,&local_28,local_c);
  if (iVar1 == 0) {
    FUN_00020326(0x10,0xd6,0x8e,"ec_ameth.c",0x144);
    uVar2 = 0;
  }
  else {
    local_10 = FUN_00064db8(local_c);
    local_14 = local_10 | 1;
    FUN_00064dd0(local_c,local_14);
    local_18 = FUN_0006400a(local_c,0);
    if (local_18 == 0) {
      FUN_00064dd0(local_c,local_10);
      FUN_00020326(0x10,0xd6,0x10,"ec_ameth.c",0x153);
      uVar2 = 0;
    }
    else {
      local_20 = FUN_00029df8(local_18,"ec_ameth.c",0x156);
      local_1c = local_20;
      if (local_20 == 0) {
        FUN_00064dd0(local_c,local_10);
        FUN_00020326(0x10,0xd6,0x41,"ec_ameth.c",0x15a);
        uVar2 = 0;
      }
      else {
        iVar1 = FUN_0006400a(local_c,&local_20);
        if (iVar1 == 0) {
          FUN_00064dd0(local_c,local_10);
          FUN_0002a054(local_1c);
          FUN_00020326(0x10,0xd6,0x10,"ec_ameth.c",0x162);
        }
        FUN_00064dd0(local_c,local_10);
        uVar2 = FUN_0002bf8a(0x198);
        iVar1 = FUN_0007b8cc(param_1,uVar2,0,local_24,local_28,local_1c,local_18);
        if (iVar1 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = 1;
        }
      }
    }
  }
  return uVar2;
}
