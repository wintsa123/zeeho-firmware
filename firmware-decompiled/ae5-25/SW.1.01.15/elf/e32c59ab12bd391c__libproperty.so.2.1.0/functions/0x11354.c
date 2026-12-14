// 功能：实现 PropertyClose：中止执行流程或报告断言失败；调用 __assert_fail、mxmlDelete、free、PropertyLogWarn、pthread_mutex_destroy，使用字符串 "property"，并访问全局量 LAB_00011462，根据条件分支处理。
// 名称：PropertyClose
// 地址：0x11354
// 组件：libproperty.so.2.1.0
// 反编译器：Ghidra 12.2

void PropertyClose(char *param_1)

{
  size_t sVar1;
  char *param0;
  FILE *__stream;
  int iVar2;
  char *__s;
  char *pcVar3;

  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("property","src/libmxml/Property.c",0x1b7,"PropertyClose");
  }
  if (((*(int *)(param_1 + 4) == 0) || (__s = *(char **)(param_1 + 8), __s == (char *)0x0)) ||
     (-1 < *(int *)(param_1 + 0x10) << 0x1b)) {
LAB_00011462:
    if (*(int *)(param_1 + 4) != 0) {
      mxmlDelete();
      param_1[4] = '\0';
      param_1[5] = '\0';
      param_1[6] = '\0';
      param_1[7] = '\0';
    }
    if (*(void **)(param_1 + 8) != (void *)0x0) {
      free(*(void **)(param_1 + 8));
      param_1[8] = '\0';
      param_1[9] = '\0';
      param_1[10] = '\0';
      param_1[0xb] = '\0';
    }
    if (*(pthread_mutex_t **)param_1 == (pthread_mutex_t *)0x0) {
      PropertyLogWarn("Property","mutex is null,maybe cause memory leak");
    }
    else {
      pthread_mutex_destroy(*(pthread_mutex_t **)param_1);
      free(*(void **)param_1);
    }
    goto LAB_000113d0;
  }
  pcVar3 = param_1;
  sVar1 = strlen(__s);
  param0 = malloc(sVar1 * 2 + 0x14);
  if (param0 == (char *)0x0) {
    PropertyLogError("Property","malloc fail\n");
    return;
  }
  sprintf(param0,"%s.temp",__s);
  __stream = fopen64(param0,"w+");
  if (__stream == (FILE *)0x0) {
    PropertyLogError("Property","open file fail :%s",param0);
  }
  else {
    iVar2 = mxmlSaveFile(*(undefined4 *)(param_1 + 4),__stream,whitespace_cb,whitespace_cb,pcVar3,
                         whitespace_cb);
    if (iVar2 == -1) {
      PropertyLogError("Property","xml save file fail");
      iVar2 = fclose(__stream);
      if (iVar2 == 0) {
        sprintf(param0,"rm -f %s.temp",*(char **)(param_1 + 8));
        system(param0);
        goto LAB_000113ce;
      }
    }
    else {
      iVar2 = fclose(__stream);
      if (iVar2 == 0) {
        sprintf(param0,"rm -f %s",*(char **)(param_1 + 8));
        system(param0);
        sprintf(param0,"mv %s.temp %s",*(char **)(param_1 + 8),*(char **)(param_1 + 8));
        system(param0);
        free(param0);
        goto LAB_00011462;
      }
    }
    PropertyLogError("Property","file close fail");
  }
LAB_000113ce:
  param_1 = param0;
LAB_000113d0:
  free(param_1);
  return;
}
