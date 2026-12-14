// 功能：实现 audioLog：输出日志或调试信息；调用 fopen、fwrite、fflush、fclose，使用字符串 "ab+"，根据条件分支处理，包含循环遍历。
// 名称：audioLog
// 地址：0x2ecdc
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* audioLog(char const*, char*, int, int) */

void audioLog(char *param_1,char *param_2,int param_3,int param_4)

{
  FILE *__s;
  size_t sVar1;
  int iVar2;

  __s = fopen(param_1,"ab+");
  if (__s == (FILE *)0x0) {
    return;
  }
  iVar2 = 0;
  do {
    sVar1 = fwrite(param_2 + iVar2,1,param_3,__s);
    if (0 < (int)sVar1) {
      param_3 = param_3 - sVar1;
      iVar2 = iVar2 + sVar1;
    }
  } while (0 < param_3);
  fflush(__s);
  fclose(__s);
  return;
}
