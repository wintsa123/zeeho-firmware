// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00090d90、FUN_00020326、FUN_000644d6、FUN_00029df8、FUN_0002bf8a，使用字符串 "ec_ameth.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00090e5c
// 地址：0x90e5c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00090e5c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  int local_c;

  local_10 = *(undefined4 *)(param_2 + 0x14);
  local_18 = 0;
  local_c = 0;
  iVar1 = FUN_00090d90(&local_1c,&local_18,local_10);
  if (iVar1 == 0) {
    FUN_00020326(0x10,0xd8,0x10,"ec_ameth.c",0x71);
  }
  else {
    local_14 = FUN_000644d6(local_10,0);
    if (((0 < local_14) && (local_c = FUN_00029df8(local_14,"ec_ameth.c",0x77), local_c != 0)) &&
       (local_20 = local_c, local_14 = FUN_000644d6(local_10,&local_20), 0 < local_14)) {
      uVar2 = FUN_0002bf8a(0x198);
      iVar1 = FUN_00075e2a(param_1,uVar2,local_1c,local_18,local_c,local_14);
      if (iVar1 != 0) {
        return 1;
      }
    }
    if (local_1c == 6) {
      FUN_00022b3a(local_18);
    }
    else {
      FUN_00027a16(local_18);
    }
    if (local_c != 0) {
      FUN_0002a054(local_c);
    }
  }
  return 0;
}
