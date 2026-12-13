// 功能：功能未能确认；函数体调用了 FUN_0002d5a8。
// 名称：ffurl_close
// 地址：0x2d5f4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void ffurl_close(undefined4 param_1)

{
  undefined4 local_c [2];

  local_c[0] = param_1;
  FUN_0002d5a8(local_c);
  return;
}
