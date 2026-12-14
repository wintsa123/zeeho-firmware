// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcasecmp、atoi，使用字符串 "IN"，根据条件分支处理，返回处理结果。
// 名称：FUN_00011184
// 地址：0x11184
// 组件：dns-sd
// 反编译器：Ghidra 12.2

uint FUN_00011184(char *param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = strcasecmp(param_1,"IN");
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = atoi(param_1);
    uVar2 = uVar2 & 0xffff;
  }
  return uVar2;
}
