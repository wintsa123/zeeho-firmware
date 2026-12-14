// 功能：实现 xmlLsOneNode：处理相关业务逻辑；调用 fwrite、fputc、xmlLsCountNode、fprintf、fputs，使用字符串 "NULL "，并访问全局量 LAB_000643b2，按多分支选择处理路径。
// 名称：xmlLsOneNode
// 地址：0x642f4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlLsOneNode(FILE *param_1,int param_2)

{
  int param2;
  char *__s;

  if (param_1 == (FILE *)0x0) {
    return;
  }
  if (param_2 == 0) {
    fwrite("NULL\n",1,5,param_1);
    return;
  }
  switch(*(undefined4 *)(param_2 + 4)) {
  case 1:
    fputc(0x2d,param_1);
    break;
  case 2:
    fputc(0x61,param_1);
    break;
  case 3:
    fputc(0x74,param_1);
    break;
  case 4:
    fputc(0x43,param_1);
    break;
  case 5:
    fputc(0x65,param_1);
    break;
  case 6:
    fputc(0x45,param_1);
    break;
  case 7:
    fputc(0x70,param_1);
    break;
  case 8:
    fputc(99,param_1);
    break;
  case 9:
    fputc(100,param_1);
    break;
  case 10:
    fputc(0x54,param_1);
    break;
  case 0xb:
    fputc(0x46,param_1);
    break;
  case 0xc:
    fputc(0x4e,param_1);
    break;
  case 0xd:
    fputc(0x68,param_1);
    break;
  default:
    fputc(0x3f,param_1);
    break;
  case 0x12:
    fputc(0x6e,param_1);
  }
  if (*(int *)(param_2 + 4) != 0x12) {
    if (*(int *)(param_2 + 0x2c) == 0) {
      fputc(0x2d,param_1);
    }
    else {
      fputc(0x61,param_1);
    }
    if (*(int *)(param_2 + 0x30) == 0) {
      fputc(0x2d,param_1);
    }
    else {
      fputc(0x6e,param_1);
    }
  }
  param2 = xmlLsCountNode(param_2);
  fprintf(param_1," %8d ",param2);
  switch(*(undefined4 *)(param_2 + 4)) {
  case 1:
    __s = *(char **)(param_2 + 8);
    if (__s != (char *)0x0) {
      if ((*(int *)(param_2 + 0x24) != 0) && (*(int *)(*(int *)(param_2 + 0x24) + 0xc) != 0)) {
        fprintf(param_1,"%s:");
        __s = *(char **)(param_2 + 8);
      }
LAB_000643b2:
      fputs(__s,param_1);
      goto code_r0x0002f02c;
    }
    break;
  default:
    __s = *(char **)(param_2 + 8);
    if (__s != (char *)0x0) goto LAB_000643b2;
    break;
  case 3:
    if (*(int *)(param_2 + 0x28) != 0) {
      xmlDebugDumpString(param_1);
    }
    break;
  case 4:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    break;
  case 0x12:
    if (*(char **)(param_2 + 0xc) == (char *)0x0) {
      fprintf(param_1,"default -> %s",*(char **)(param_2 + 8));
    }
    else {
      fprintf(param_1,"%s -> %s",*(char **)(param_2 + 0xc),*(char **)(param_2 + 8));
    }
  }
code_r0x0002f02c:
  fputc(10,param_1);
  return;
}
