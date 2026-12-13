// 功能：功能未能确认；可见对 aws_thread_init、aws_default_thread_options 的调用。
// 名称：FUN_00458470
// 地址：0x458470
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00458470(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 auStack_1c [12];

  local_34 = param_1;
  memset(auStack_1c,0,0xc);
  aws_thread_init(auStack_1c,*local_34);
  puVar1 = (undefined4 *)aws_default_thread_options();
  local_30 = *puVar1;
  uStack_2c = puVar1[1];
  local_24 = puVar1[3];
  local_20 = puVar1[4];
  local_28 = 1;
  aws_byte_cursor_from_c_str(&local_40,"EvntLoopCleanup");
  local_24 = local_40;
  local_20 = uStack_3c;
  aws_thread_launch(auStack_1c,0x458445,local_34,&local_30);
  return;
}
