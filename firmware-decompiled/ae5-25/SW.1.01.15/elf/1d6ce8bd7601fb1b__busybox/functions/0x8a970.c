// 功能：功能未能确认；函数体调用了 FUN_0008b6e8、FUN_0009d29a。
// 名称：FUN_0008a970
// 地址：0x8a970
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008a970(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_a0 [36];
  undefined *local_7c;
  undefined4 local_74;
  undefined4 local_64;
  undefined4 local_54;
  undefined4 local_50;

  FUN_0008b6e8(auStack_a0,0,0x90);
  local_7c = &DAT_0009d133;
  local_54 = 0xffffffff;
  local_50 = 0xffffffff;
  local_74 = param_2;
  local_64 = param_1;
  FUN_0009d29a(auStack_a0,param_2,param_3);
  return;
}
