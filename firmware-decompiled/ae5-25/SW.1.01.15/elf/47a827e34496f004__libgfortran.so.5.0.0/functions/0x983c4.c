// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、FUN_0002298c、snprintf、umask、mkostemp64，使用字符串 "%s%sgfortrantmpXXXXXX"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000983c4
// 地址：0x983c4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000983c4(char *param_1,undefined4 *param_2)

{
  size_t sVar1;
  char *param0;
  __mode_t __mask;
  int *piVar2;
  int iVar3;
  char *param4;

  if (param_1 == (char *)0x0) {
    iVar3 = -1;
  }
  else {
    sVar1 = strlen(param_1);
    if (*param_1 == '\0') {
      param4 = "";
    }
    else if (param_1[sVar1 - 1] == '/') {
      param4 = "";
    }
    else {
      param4 = "/";
    }
    param0 = (char *)FUN_0002298c(sVar1 + 0x17);
    snprintf(param0,sVar1 + 0x17,"%s%sgfortrantmpXXXXXX",param_1,param4);
    __mask = umask(0x7f);
    do {
      iVar3 = mkostemp64(param0,0x80000);
      if (iVar3 != -1) break;
      piVar2 = __errno_location();
    } while (*piVar2 == 4);
    umask(__mask);
    *param_2 = param0;
  }
  return iVar3;
}
