// 功能：实现 png_warning：输出日志或调试信息；调用 fprintf、fputc，使用字符串 "libpng warning: %s"，根据条件分支处理，包含循环遍历。
// 名称：png_warning
// 地址：0x17330
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_warning(int param_1,char *param_2)

{
  int iVar1;

  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    if (*param_2 == '#') {
      iVar1 = 1;
      do {
        if (param_2[iVar1] == ' ') break;
        iVar1 = iVar1 + 1;
      } while (iVar1 != 0xf);
    }
    else {
      iVar1 = 0;
    }
    if (*(code **)(param_1 + 0x198) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001735a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x198))(param_1,param_2 + iVar1);
      return;
    }
  }
  fprintf(stderr,"libpng warning: %s",param_2 + iVar1);
  fputc(10,stderr);
  return;
}
