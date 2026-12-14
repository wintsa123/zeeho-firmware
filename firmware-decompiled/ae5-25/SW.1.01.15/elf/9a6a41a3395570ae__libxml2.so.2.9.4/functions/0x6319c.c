// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0006277c、fwrite、FUN_000628bc、fprintf、DTD，使用字符串 "DTD node is NULL "，并访问全局量 LAB_000631fc，根据条件分支处理。
// 名称：FUN_0006319c
// 地址：0x6319c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0006319c(undefined4 *param_1,int param_2)

{
  if (param_1[0x1f] == 0) {
    FUN_0006277c();
    if (param_2 == 0) {
      if (param_1[0x1f] == 0) {
        fwrite("DTD node is NULL\n",1,0x11,(FILE *)*param_1);
        return;
      }
      return;
    }
    if (*(int *)(param_2 + 4) != 0xe) {
LAB_000631fc:
      FUN_000628bc(param_1[0x1d],param_1 + 0x20,0x139e,"Node is not a DTD");
      return;
    }
    if (param_1[0x1f] == 0) {
      if (*(char **)(param_2 + 8) == (char *)0x0) {
        fwrite(&DAT_000ce538,1,3,(FILE *)*param_1);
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
  }
  else {
    if (param_2 == 0) {
      return;
    }
    if (*(int *)(param_2 + 4) != 0xe) goto LAB_000631fc;
  }
  FUN_00062d40(param_1,param_2);
  return;
}
