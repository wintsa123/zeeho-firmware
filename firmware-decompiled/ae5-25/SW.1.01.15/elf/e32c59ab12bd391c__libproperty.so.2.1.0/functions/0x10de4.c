// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、malloc、PropertyLogError、sprintf、fopen64，使用字符串 "Property"，并访问全局量 LAB_00010e8c，根据条件分支处理。
// 名称：FUN_00010de4
// 地址：0x10de4
// 组件：libproperty.so.2.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00010de4(int param_1)

{
  size_t sVar1;
  char *param0;
  FILE *__stream;
  int iVar2;
  undefined4 uVar3;
  char *__s;

  __s = *(char **)(param_1 + 8);
  iVar2 = param_1;
  sVar1 = strlen(__s);
  param0 = malloc(sVar1 * 2 + 0x14);
  if (param0 == (char *)0x0) {
    PropertyLogError("Property","malloc fail\n");
  }
  else {
    sprintf(param0,"%s.temp",__s);
    __stream = fopen64(param0,"w+");
    if (__stream == (FILE *)0x0) {
      PropertyLogError("Property","invaild xml file : parse fail :%s",*(undefined4 *)(param_1 + 8));
    }
    else {
      iVar2 = mxmlSaveFile(*(undefined4 *)(param_1 + 4),__stream,whitespace_cb,whitespace_cb,iVar2,
                           whitespace_cb);
      if (iVar2 == -1) {
        PropertyLogError("Property","xml save file fail");
        iVar2 = fclose(__stream);
        if (iVar2 != 0) {
          PropertyLogError("Property","file close fail");
        }
        sprintf(param0,"rm -f %s.temp",*(char **)(param_1 + 8));
        uVar3 = 0xffffffff;
LAB_00010e8c:
        system(param0);
        free(param0);
        return uVar3;
      }
      iVar2 = fclose(__stream);
      if (iVar2 == 0) {
        sprintf(param0,"rm -f %s",*(char **)(param_1 + 8));
        system(param0);
        sprintf(param0,"mv %s.temp %s",*(char **)(param_1 + 8),*(char **)(param_1 + 8));
        uVar3 = 0;
        goto LAB_00010e8c;
      }
      PropertyLogError("Property","file close fail");
    }
    free(param0);
  }
  return 0xffffffff;
}
