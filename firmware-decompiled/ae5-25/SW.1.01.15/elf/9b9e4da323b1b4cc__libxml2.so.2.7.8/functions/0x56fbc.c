// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0005692c、FUN_000567e8、fputs、fprintf、DTD，使用字符串 "Node is not a DTD"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00056fbc
// 地址：0x56fbc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00056fbc(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0005692c();
  if (param_2 != 0) {
    if (*(int *)(param_2 + 4) != 0xe) {
      FUN_000567e8(param_1,0x139e,"Node is not a DTD",param_4);
      return;
    }
    if (param_1[0x1f] == 0) {
      if (*(char **)(param_2 + 8) == (char *)0x0) {
        fputs("DTD",(FILE *)*param_1);
      }
      else {
        fprintf((FILE *)*param_1,"DTD(%s)",*(char **)(param_2 + 8));
      }
      if (*(char **)(param_2 + 0x34) != (char *)0x0) {
        fprintf((FILE *)*param_1,", PUBLIC %s",*(char **)(param_2 + 0x34));
      }
      if (*(char **)(param_2 + 0x38) != (char *)0x0) {
        fprintf((FILE *)*param_1,", SYSTEM %s",*(char **)(param_2 + 0x38));
      }
      fputc(10,(FILE *)*param_1);
    }
    FUN_00056c80(param_1,param_2);
    return;
  }
  if (param_1[0x1f] == 0) {
    fputs("DTD node is NULL\n",(FILE *)*param_1);
    return;
  }
  return;
}
