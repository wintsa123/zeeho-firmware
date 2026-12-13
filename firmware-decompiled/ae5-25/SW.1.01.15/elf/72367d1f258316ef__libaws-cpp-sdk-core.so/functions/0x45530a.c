// 功能：功能未能确认；可见对 aws_mem_calloc、aws_channel_acquire_hold 的调用。
// 名称：FUN_0045530a
// 地址：0x45530a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0045530a(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)aws_mem_calloc(param_1,1,0x40);
  *puVar1 = param_1;
  uVar2 = FUN_0045501c(param_2);
  puVar1[0xc] = uVar2;
  puVar1[0xd] = param_3;
  puVar1[0xe] = param_4;
  if (param_4 != 0) {
    aws_channel_acquire_hold(param_4);
  }
  aws_task_init(puVar1 + 2,s_aws_connection_args_setup_callback_task_fn,puVar1,
                "safe connection args setup callback");
  return puVar1;
}
