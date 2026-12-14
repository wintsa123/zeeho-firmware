// 功能：实现 __gnu_ssmulha3：处理相关业务逻辑；调用 block、FUN_420d3ba8，读写参数对象字段，返回处理结果。
// 名称：__gnu_ssmulha3
// 地址：0x420d40dc
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d2c70) */

int __gnu_ssmulha3(short param_1,short param_2)

{
  int aiStack_c [2];

  aiStack_c[0] = (int)param_1 * (int)param_2 + 0x40 >> 7;
  FUN_420d3ba8(aiStack_c);
  return aiStack_c[0];
}
