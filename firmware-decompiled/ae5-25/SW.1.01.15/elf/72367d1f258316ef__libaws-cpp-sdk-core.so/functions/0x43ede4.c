// 功能：调用 FUN_0043ec88 并返回其结果。
// 名称：aws_h2_frame_new_headers
// 地址：0x43ede4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_h2_frame_new_headers
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
          undefined1 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  uVar1 = FUN_0043ec88(param_1,1,param_2,param_3,param_5,param_4,param_6,0);
  return uVar1;
}
