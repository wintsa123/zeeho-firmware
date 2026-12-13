// 功能：功能未能确认；可见对 pthread_getname_np、aws_string_new_from_c_str 的调用。
// 名称：aws_thread_name
// 地址：0x56d82c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_thread_name(undefined4 param_1,pthread_t param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char local_108 [256];

  *param_3 = 0;
  local_108[0] = '\0';
  local_108[1] = '\0';
  local_108[2] = '\0';
  local_108[3] = '\0';
  memset(local_108 + 4,0,0xfc);
  iVar1 = pthread_getname_np(param_2,local_108,0x100);
  if (iVar1 == 0) {
    uVar2 = aws_string_new_from_c_str(param_1,local_108);
    *param_3 = uVar2;
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0056c8a8(0x2e);
  }
  return uVar2;
}
