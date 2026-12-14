// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strspn、strchr、strlen，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000127a8
// 地址：0x127a8
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

size_t FUN_000127a8(char *param_1,undefined4 *param_2)

{
  size_t sVar1;
  char *pcVar2;

  sVar1 = strspn(param_1,"/");
  param_1 = param_1 + sVar1;
  *param_2 = param_1;
  pcVar2 = strchr(param_1,0x2f);
  if (pcVar2 == (char *)0x0) {
    sVar1 = strlen(param_1);
    return sVar1;
  }
  return (int)pcVar2 - (int)param_1;
}
