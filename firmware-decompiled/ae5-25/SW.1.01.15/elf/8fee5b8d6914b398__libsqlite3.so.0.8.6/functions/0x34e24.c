// 功能：功能未能确认；函数体调用了 FUN_0002e9c0、FUN_0001d784。
// 名称：FUN_00034e24
// 地址：0x34e24
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00034e24(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  int local_7c;
  undefined1 *local_78;
  undefined1 *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined2 local_64;
  undefined1 auStack_60 [76];

  local_68 = *(undefined4 *)(param_1 + 0x60);
  local_78 = auStack_60;
  local_64 = 0x100;
  local_70 = 0;
  local_6c = 0x46;
  local_7c = param_1;
  local_74 = local_78;
  FUN_0002e9c0(&local_7c);
  uVar1 = FUN_0001d784(&local_7c);
  if ((char)local_64 == '\x01') {
    FUN_00023354(param_1);
    uVar1 = extraout_r1;
  }
  return uVar1;
}
