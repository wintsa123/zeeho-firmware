// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0006277c、fwrite、FUN_000628bc、FUN_00062664、fprintf，使用字符串 "namespace node is NULL "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00062a44
// 地址：0x62a44
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00062a44(undefined4 *param_1,int param_2)

{
  if (param_1[0x1f] == 0) {
    FUN_0006277c();
    if (param_2 == 0) {
      if (param_1[0x1f] == 0) {
        fwrite("namespace node is NULL\n",1,0x17,(FILE *)*param_1);
        return;
      }
      return;
    }
  }
  else if (param_2 == 0) {
    return;
  }
  if (*(int *)(param_2 + 4) != 0x12) {
    FUN_000628bc(param_1[0x1d],param_1 + 0x20,0x13a3,"Node is not a namespace declaration");
    return;
  }
  if (*(int *)(param_2 + 8) == 0) {
    if (*(int *)(param_2 + 0xc) == 0) {
      FUN_000628bc(param_1[0x1d],param_1 + 0x20,0x13a4,"Incomplete default namespace href=NULL\n");
      return;
    }
    FUN_00062664(param_1,0x13a4,"Incomplete namespace %s href=NULL\n");
    return;
  }
  if (param_1[0x1f] != 0) {
    return;
  }
  if (*(char **)(param_2 + 0xc) == (char *)0x0) {
    fwrite("default namespace href=",1,0x17,(FILE *)*param_1);
  }
  else {
    fprintf((FILE *)*param_1,"namespace %s href=",*(char **)(param_2 + 0xc));
  }
  FUN_000626ec(param_1,param_1[0x1f],*(undefined4 *)(param_2 + 8));
  fputc(10,(FILE *)*param_1);
  return;
}
