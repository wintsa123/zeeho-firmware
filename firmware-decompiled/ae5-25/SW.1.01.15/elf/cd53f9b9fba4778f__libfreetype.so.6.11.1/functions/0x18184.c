// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fseek、fread，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00018184
// 地址：0x18184
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

size_t FUN_00018184(int param_1,uint param_2,void *param_3,size_t param_4)

{
  size_t sVar1;
  FILE *__stream;

  if ((param_4 == 0) && (*(uint *)(param_1 + 4) < param_2)) {
    return 1;
  }
  __stream = *(FILE **)(param_1 + 0xc);
  if (*(uint *)(param_1 + 8) != param_2) {
    fseek(__stream,param_2,0);
  }
  sVar1 = fread(param_3,1,param_4,__stream);
  return sVar1;
}
