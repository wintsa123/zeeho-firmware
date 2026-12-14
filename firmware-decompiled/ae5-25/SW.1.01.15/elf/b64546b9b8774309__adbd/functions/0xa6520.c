// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000a9a28、FUN_000a9a78、strlen、fprintf、FUN_00020326，使用字符串 "Enter PEM pass phrase:"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a6520
// 地址：0xa6520
// 组件：adbd
// 反编译器：Ghidra 12.2

size_t FUN_000a6520(char *param_1,size_t param_2,undefined4 param_3,char *param_4)

{
  size_t sVar1;
  int iVar2;
  char *local_c;

  if (param_4 == (char *)0x0) {
    local_c = (char *)FUN_000a9a28();
    if (local_c == (char *)0x0) {
      local_c = "Enter PEM pass phrase:";
    }
    while (iVar2 = FUN_000a9a78(param_1,4,param_2,local_c,param_3), iVar2 == 0) {
      sVar1 = strlen(param_1);
      if (3 < (int)sVar1) {
        return sVar1;
      }
      fprintf(stderr,"phrase is too short, needs to be at least %d chars\n",4);
    }
    FUN_00020326(9,100,0x6d,"pem_lib.c",0x6f);
    memset(param_1,0,param_2);
    param_2 = 0xffffffff;
  }
  else {
    sVar1 = strlen(param_4);
    if ((int)sVar1 <= (int)param_2) {
      param_2 = sVar1;
    }
    memcpy(param_1,param_4,param_2);
  }
  return param_2;
}
