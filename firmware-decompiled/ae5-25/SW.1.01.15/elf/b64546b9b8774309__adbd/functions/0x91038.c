// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00075ea6、FUN_00043736、FUN_00090f48、FUN_00020326、FUN_000643f2，使用字符串 "ec_ameth.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_00091038
// 地址：0x91038
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00091038(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_c = 0;
  local_1c = 0;
  iVar1 = FUN_00075ea6(0,&local_c,&local_18,&local_20,param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00043736(0,&local_14,&local_10,local_20);
    local_1c = FUN_00090f48(local_14,local_10);
    if (local_1c == 0) {
      FUN_00020326(0x10,0xd7,0x10,"ec_ameth.c",0xce);
      uVar2 = 0;
    }
    else {
      iVar1 = FUN_000643f2(&local_1c,&local_c,local_18);
      if (iVar1 == 0) {
        FUN_00020326(0x10,0xd7,0x8e,"ec_ameth.c",0xd5);
        if (local_1c != 0) {
          FUN_0006469e(local_1c);
        }
        uVar2 = 0;
      }
      else {
        FUN_0007155c(param_1,0x198,local_1c);
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}
