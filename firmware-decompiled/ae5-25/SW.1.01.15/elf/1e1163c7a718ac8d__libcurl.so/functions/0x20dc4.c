// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 curl_mvsnprintf、strcpy、FUN_00020d40，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020dc4
// 地址：0x20dc4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00020dc4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char acStack_124 [264];
  undefined4 uStack_8;
  undefined4 uStack_4;

  if (((int)((uint)*(byte *)(param_1 + 0x676) << 0x1b) < 0) || (*(int *)(param_1 + 0x120) != 0)) {
    uStack_8 = param_3;
    uStack_4 = param_4;
    iVar1 = curl_mvsnprintf(acStack_124,0x100,param_2,&uStack_8,&uStack_8);
    if ((*(char **)(param_1 + 0x120) != (char *)0x0) &&
       (-1 < (int)((uint)*(byte *)(param_1 + 0xb98) << 0x1c))) {
      strcpy(*(char **)(param_1 + 0x120),acStack_124);
      *(byte *)(param_1 + 0xb98) = *(byte *)(param_1 + 0xb98) | 8;
    }
    acStack_124[iVar1] = '\n';
    acStack_124[iVar1 + 1] = '\0';
    FUN_00020d40(param_1,0,acStack_124);
  }
  return;
}
