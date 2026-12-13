// 功能：功能未能确认；可见对 aws_http_message_destroy 的调用。
// 名称：FUN_0044949c
// 地址：0x44949c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0044949c(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x18) != 0) {
    aws_http_message_destroy(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  uVar1 = FUN_00448d38(param_1);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    (*(code *)**(undefined4 **)(*(int *)(param_1 + 0x20) + 0x10))
              (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x18),0x449379,0x4493e9,
               param_1);
    uVar1 = 0;
  }
  return uVar1;
}
