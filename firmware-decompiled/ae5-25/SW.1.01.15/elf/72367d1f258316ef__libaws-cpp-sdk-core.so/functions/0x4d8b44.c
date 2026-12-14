// 功能：实现 s2n_send：把单缓冲区封装成 iovec 结构，调用 s2n_sendv_with_offset(conn, vec, 1, 0, &written) 并返回发送结果。
// 名称：s2n_send
// 地址：0x4d8b44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_send(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = param_2;
  local_c = param_3;
  uVar1 = s2n_sendv_with_offset(param_1,&local_10,1,0,param_4);
  return uVar1;
}
