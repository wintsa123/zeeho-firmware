// 功能：比较两个字符串（strcmp）。
// 名称：CsrUtf8StrCmp
// 地址：0x2b4ac0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b4ae2) */

void CsrUtf8StrCmp(char *param_1,char *param_2)

{
  strcmp(param_1,param_2);
  return;
}
