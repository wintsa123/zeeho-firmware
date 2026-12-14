// 功能：实现 xmlRelaxNGDump：输出日志或调试信息；调用 fwrite、fprintf、fputc、FUN_000acbc8，使用字符串 "RelaxNG empty or failed to compile "，并访问全局量 LAB_0002ef5c，根据条件分支处理。
// 名称：xmlRelaxNGDump
// 地址：0xb5240
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlRelaxNGDump(FILE *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  size_t __n;
  int iVar3;

  if (param_1 == (FILE *)0x0) {
    return;
  }
  if (param_2 == 0) {
    __n = 0x23;
    pcVar2 = "RelaxNG empty or failed to compile\n";
    goto LAB_0002ef5c;
  }
  fwrite("RelaxNG: ",1,9,param_1);
  if (*(int *)(param_2 + 8) == 0) {
    fwrite("no document\n",1,0xc,param_1);
LAB_000b5272:
    iVar3 = *(int *)(param_2 + 4);
  }
  else {
    pcVar2 = *(char **)(*(int *)(param_2 + 8) + 0x48);
    if (pcVar2 != (char *)0x0) {
      fprintf(param_1,"%s\n",pcVar2);
      goto LAB_000b5272;
    }
    fputc(10,param_1);
    iVar3 = *(int *)(param_2 + 4);
  }
  if (iVar3 == 0) {
    __n = 0x1b;
    pcVar2 = "RelaxNG has no top grammar\n";
  }
  else {
    fwrite("<grammar",1,8,param_1);
    fwrite(" xmlns=\"http://relaxng.org/ns/structure/1.0\"",1,0x2c,param_1);
    iVar1 = *(int *)(iVar3 + 0x10);
    if (iVar1 == 1) {
      fwrite(" combine=\"choice\"",1,0x11,param_1);
    }
    else if (iVar1 == 2) {
      fwrite(" combine=\"interleave\"",1,0x15,param_1);
    }
    else if (iVar1 != 0) {
      fwrite(" <!-- invalid combine value -->",1,0x1f,param_1);
    }
    fwrite(">\n",1,2,param_1);
    if (*(int *)(iVar3 + 0xc) == 0) {
      fwrite(" <!-- grammar had no start -->",1,0x1e,param_1);
    }
    else {
      fwrite("<start>\n",1,8,param_1);
      FUN_000acbc8(param_1,*(undefined4 *)(iVar3 + 0xc));
      fwrite("</start>\n",1,9,param_1);
    }
    __n = 0xb;
    pcVar2 = "</grammar>\n";
  }
LAB_0002ef5c:
  fwrite(pcVar2,1,__n,param_1);
  return;
}
