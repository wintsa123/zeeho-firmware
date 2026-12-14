// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022478、FUN_00029df8、FUN_00020326、FUN_0002bd80、FUN_00022bcc，使用字符串 "obj_dat.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0002cb4a
// 地址：0x2cb4a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002cb4a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_10;
  undefined4 local_c;

  local_c = 0;
  local_10 = 0;
  iVar1 = FUN_00022478(0,0,param_1,0xffffffff);
  if (iVar1 < 1) {
    local_c = 0;
  }
  else {
    iVar2 = FUN_00029df8(iVar1,"obj_dat.c",0x319);
    if (iVar2 == 0) {
      FUN_00020326(8,100,0x41,"obj_dat.c",0x31b);
      local_c = 0;
    }
    else {
      iVar1 = FUN_00022478(iVar2,iVar1,param_1,0xffffffff);
      if (iVar1 != 0) {
        uVar3 = FUN_0002bd80(1);
        local_10 = FUN_00022bcc(uVar3,iVar2,iVar1,param_2,param_3);
        if (local_10 != 0) {
          local_c = FUN_0002bdba(local_10);
        }
      }
      FUN_00022b3a(local_10);
      FUN_0002a054(iVar2);
    }
  }
  return local_c;
}
