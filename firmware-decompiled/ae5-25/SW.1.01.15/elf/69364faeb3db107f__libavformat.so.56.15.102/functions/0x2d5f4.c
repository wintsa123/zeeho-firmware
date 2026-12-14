// 功能：用临时指针转交 URL 关闭逻辑，将底层状态原样返回。
// 名称：ffurl_close
// 地址：0x2d5f4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

int ffurl_close(undefined4 param_1)

{
  undefined4 local_c [2];

  local_c[0] = param_1;
  return FUN_0002d5a8(local_c);
}
