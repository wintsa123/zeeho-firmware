// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008074c、FUN_000986b4、FUN_000974ac，使用字符串 "') || (*param_1 == '\'')) { param_1 = (ch…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00030ad4
// 地址：0x30ad4
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_00030ad4(char *param_1,undefined4 param_2,code *param_3)

{
  int *piVar1;
  int iVar2;

  if ((*param_1 == '\"') || (*param_1 == '\'')) {
    param_1 = (char *)FUN_0008074c(param_1[1]);
  }
  piVar1 = (int *)FUN_000986b4();
  *piVar1 = 0;
  (*param_3)(param_1,param_2);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    FUN_000974ac("invalid number \'%s\'",param_1);
  }
  return iVar2 != 0;
}
