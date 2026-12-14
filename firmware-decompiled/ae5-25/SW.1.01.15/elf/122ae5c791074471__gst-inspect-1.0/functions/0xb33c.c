// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf，使用字符串 "%s %c %d"，并访问全局量 DAT_00010ef8，根据条件分支处理。
// 名称：FUN_0000b33c
// 地址：0xb33c
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

char * FUN_0000b33c(char *param_1,int param_2)

{
  uint uVar1;
  uchar param3;
  int iVar2;
  int local_10;
  int local_c;

  local_10 = 0;
  local_c = 0;
  while( true ) {
    if (3 < local_c) {
      if (param_2 - *(int *)(&DAT_00010ef8 + local_10 * 4) < 1) {
        param3 = '-';
      }
      else {
        param3 = '+';
      }
      param_2 = *(int *)(&DAT_00010ef8 + local_10 * 4) - param_2;
      if (param_2 < 0) {
        param_2 = -param_2;
      }
      sprintf(param_1,"%s %c %d",(&PTR_DAT_00019638)[local_10],param3,param_2);
      return param_1;
    }
    if (*(int *)(&DAT_00010ef8 + local_c * 4) == param_2) break;
    uVar1 = param_2 - *(int *)(&DAT_00010ef8 + local_c * 4) >> 0x1f;
    iVar2 = param_2 - *(int *)(&DAT_00010ef8 + local_10 * 4);
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if ((int)((param_2 - *(int *)(&DAT_00010ef8 + local_c * 4) ^ uVar1) - uVar1) < iVar2) {
      local_10 = local_c;
    }
    local_c = local_c + 1;
  }
  return (&PTR_DAT_00019638)[local_c];
}
