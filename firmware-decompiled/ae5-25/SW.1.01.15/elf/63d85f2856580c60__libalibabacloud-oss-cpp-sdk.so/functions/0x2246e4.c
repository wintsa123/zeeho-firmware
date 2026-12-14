// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0025e468，包含循环遍历，返回处理结果。
// 名称：FUN_002246e4
// 地址：0x2246e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

uint FUN_002246e4(uint param_1,int param_2,uint param_3)

{
  uint local_10;
  uint local_c;

  local_c = ~param_1;
  for (local_10 = 0; local_10 < param_3; local_10 = local_10 + 1) {
    local_c = *(uint *)(&DAT_0025e468 + ((local_c ^ *(byte *)(local_10 + param_2)) & 0xff) * 4) ^
              local_c >> 8;
  }
  return ~local_c;
}
