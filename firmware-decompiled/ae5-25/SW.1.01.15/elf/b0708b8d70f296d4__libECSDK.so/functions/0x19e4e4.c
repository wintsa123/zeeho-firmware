// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fopen64、fread，使用字符串 "rb"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0019e4e4
// 地址：0x19e4e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

size_t FUN_0019e4e4(void *param_1,size_t param_2,size_t param_3,int param_4)

{
  size_t sVar1;
  FILE *__stream;

  __stream = *(FILE **)(param_4 + 0x24);
  if (__stream == (FILE *)0x0) {
    __stream = fopen64(*(char **)(param_4 + 0x10),"rb");
    *(FILE **)(param_4 + 0x24) = __stream;
    if (__stream == (FILE *)0x0) {
      return 0xffffffff;
    }
  }
  sVar1 = fread(param_1,param_2,param_3,__stream);
  return sVar1;
}
