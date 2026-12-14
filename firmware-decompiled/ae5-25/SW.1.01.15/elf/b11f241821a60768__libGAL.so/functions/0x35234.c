// 功能：实现 gcoOS_SetDebugShaderFiles：输出日志或调试信息；调用 fclose、fopen，操作全局量 DAT_000556d4、DAT_000556d8，根据条件分支处理。
// 名称：gcoOS_SetDebugShaderFiles
// 地址：0x35234
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_SetDebugShaderFiles(char *param_1,char *param_2)

{
  if (DAT_000556d4 != (FILE *)0x0) {
    fclose(DAT_000556d4);
    DAT_000556d4 = (FILE *)0x0;
  }
  if (DAT_000556d8 != (FILE *)0x0) {
    fclose(DAT_000556d8);
    DAT_000556d8 = (FILE *)0x0;
  }
  if (param_1 != (char *)0x0) {
    DAT_000556d4 = fopen(param_1,"w");
  }
  if (param_2 != (char *)0x0) {
    DAT_000556d8 = fopen(param_2,"w");
  }
  return;
}
