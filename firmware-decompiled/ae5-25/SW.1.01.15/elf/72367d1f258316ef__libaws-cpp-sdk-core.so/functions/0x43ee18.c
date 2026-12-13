// 功能：调用 FUN_0043ec88 并返回其结果。
// 名称：aws_h2_frame_new_push_promise
// 地址：0x43ee18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_h2_frame_new_push_promise
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined1 param_5)

{
  undefined4 uVar1;

  uVar1 = FUN_0043ec88(param_1,5,param_2,param_4,param_5,0,0,param_3);
  return uVar1;
}
