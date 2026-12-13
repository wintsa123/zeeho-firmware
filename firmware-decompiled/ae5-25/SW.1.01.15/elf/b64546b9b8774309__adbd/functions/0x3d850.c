// 功能：功能未能确认；函数体调用了 FUN_00029df8、FUN_00020326。
// 名称：FUN_0003d850
// 地址：0x3d850
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0003d850(undefined4 param_1)

{
  int iVar1;
  int local_c;

  local_c = FUN_00029df8(0x40,"bio_lib.c",0x46);
  if (local_c == 0) {
    FUN_00020326(0x20,0x6c,0x41,"bio_lib.c",0x49);
    local_c = 0;
  }
  else {
    iVar1 = FUN_0003d8b0(local_c,param_1);
    if (iVar1 == 0) {
      FUN_0002a054(local_c);
      local_c = 0;
    }
  }
  return local_c;
}
