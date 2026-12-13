// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：WebRtcSpl_CopyFromEndW16
// 地址：0x27a8a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcSpl_CopyFromEndW16(int param_1,int param_2,int param_3,void *param_4)

{
  memcpy(param_4,(void *)(param_1 + (param_2 - param_3) * 2),param_3 << 1);
  return param_3;
}
