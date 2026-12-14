// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00022a50
// 地址：0x22a50
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

uint FUN_00022a50(void *param_1,uint param_2,void *param_3,uint param_4)

{
  if (param_4 < param_2) {
    memcpy(param_1,param_3,param_4);
    memset((void *)((int)param_1 + param_4),0x20,param_2 - param_4);
    return param_4;
  }
  memcpy(param_1,param_3,param_2);
  return param_2;
}
