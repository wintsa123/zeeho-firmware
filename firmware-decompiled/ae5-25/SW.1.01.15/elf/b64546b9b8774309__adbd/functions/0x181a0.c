// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fopen、fread、fclose，使用字符串 "/dev/urandom"，根据条件分支处理，返回处理结果。
// 名称：FUN_000181a0
// 地址：0x181a0
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000181a0(void *param_1,size_t param_2)

{
  FILE *__stream;
  size_t sVar1;
  int iVar2;

  __stream = fopen("/dev/urandom","r");
  iVar2 = 0;
  if (__stream != (FILE *)0x0) {
    sVar1 = fread(param_1,param_2,1,__stream);
    fclose(__stream);
    iVar2 = param_2 * sVar1;
  }
  return iVar2;
}
