// 功能：实现 __gnu_ssdivqq3：处理相关业务逻辑；调用 block、__divsi3、FUN_420d3b30，返回处理结果。
// 名称：__gnu_ssdivqq3
// 地址：0x420d40fc
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d30b8) */

int __gnu_ssdivqq3(char param_1,char param_2)

{
  short local_a;

  local_a = __divsi3((int)param_1 << 7,(int)param_2);
  FUN_420d3b30(&local_a);
  return (int)local_a;
}
