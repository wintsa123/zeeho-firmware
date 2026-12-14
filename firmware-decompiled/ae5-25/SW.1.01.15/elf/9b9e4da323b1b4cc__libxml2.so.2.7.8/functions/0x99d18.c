// 功能：实现 xmlRelaxNGDump：输出日志或调试信息；调用 fputs、fputc、fprintf、FUN_00092ec4，使用字符串 "RelaxNG empty or failed to compile "，并访问全局量 LAB_00099d2a，根据条件分支处理。
// 名称：xmlRelaxNGDump
// 地址：0x99d18
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlRelaxNGDump(FILE *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;

  if (param_1 == (FILE *)0x0) {
    return;
  }
  if (param_2 == 0) {
    pcVar1 = "RelaxNG empty or failed to compile\n";
    goto LAB_00099d2a;
  }
  fputs("RelaxNG: ",param_1);
  if (*(int *)(param_2 + 8) == 0) {
    fputs("no document\n",param_1);
  }
  else {
    pcVar1 = *(char **)(*(int *)(param_2 + 8) + 0x48);
    if (pcVar1 == (char *)0x0) {
      fputc(10,param_1);
    }
    else {
      fprintf(param_1,"%s\n",pcVar1);
    }
  }
  iVar3 = *(int *)(param_2 + 4);
  if (iVar3 == 0) {
    pcVar1 = "RelaxNG has no top grammar\n";
    goto LAB_00099d2a;
  }
  fputs("<grammar",param_1);
  fputs(" xmlns=\"http://relaxng.org/ns/structure/1.0\"",param_1);
  iVar2 = *(int *)(iVar3 + 0x10);
  if (iVar2 == 1) {
    pcVar1 = " combine=\"choice\"";
LAB_00099db2:
    fputs(pcVar1,param_1);
  }
  else {
    if (iVar2 == 2) {
      pcVar1 = " combine=\"interleave\"";
      goto LAB_00099db2;
    }
    if (iVar2 != 0) {
      pcVar1 = " <!-- invalid combine value -->";
      goto LAB_00099db2;
    }
  }
  fputs(">\n",param_1);
  if (*(int *)(iVar3 + 0xc) == 0) {
    pcVar1 = " <!-- grammar had no start -->";
  }
  else {
    fputs("<start>\n",param_1);
    FUN_00092ec4(param_1,*(undefined4 *)(iVar3 + 0xc));
    pcVar1 = "</start>\n";
  }
  fputs(pcVar1,param_1);
  pcVar1 = "</grammar>\n";
LAB_00099d2a:
  fputs(pcVar1,param_1);
  return;
}
