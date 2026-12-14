// 功能：实现 xmlLsOneNode：处理相关业务逻辑；调用 fputs、fputc、xmlLsCountNode、fprintf、xmlDebugDumpString，使用字符串 "NULL "，按多分支选择处理路径，读写参数对象字段。
// 名称：xmlLsOneNode
// 地址：0x57c86
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlLsOneNode(FILE *param_1,int param_2)

{
  int iVar1;

  if (param_1 == (FILE *)0x0) {
    return;
  }
  if (param_2 == 0) {
    fputs("NULL\n",param_1);
    return;
  }
  switch(*(undefined4 *)(param_2 + 4)) {
  case 1:
    iVar1 = 0x2d;
    break;
  case 2:
    iVar1 = 0x61;
    break;
  case 3:
    iVar1 = 0x74;
    break;
  case 4:
    iVar1 = 0x43;
    break;
  case 5:
    iVar1 = 0x65;
    break;
  case 6:
    iVar1 = 0x45;
    break;
  case 7:
    iVar1 = 0x70;
    break;
  case 8:
    iVar1 = 99;
    break;
  case 9:
    iVar1 = 100;
    break;
  case 10:
    iVar1 = 0x54;
    break;
  case 0xb:
    iVar1 = 0x46;
    break;
  case 0xc:
    iVar1 = 0x4e;
    break;
  case 0xd:
    iVar1 = 0x68;
    break;
  default:
    iVar1 = 0x3f;
    break;
  case 0x12:
    iVar1 = 0x6e;
  }
  fputc(iVar1,param_1);
  if (*(int *)(param_2 + 4) != 0x12) {
    if (*(int *)(param_2 + 0x2c) == 0) {
      iVar1 = 0x2d;
    }
    else {
      iVar1 = 0x61;
    }
    fputc(iVar1,param_1);
    if (*(int *)(param_2 + 0x30) == 0) {
      iVar1 = 0x2d;
    }
    else {
      iVar1 = 0x6e;
    }
    fputc(iVar1,param_1);
  }
  iVar1 = xmlLsCountNode(param_2);
  fprintf(param_1," %8d ",iVar1);
  switch(*(undefined4 *)(param_2 + 4)) {
  default:
    if (*(char **)(param_2 + 8) != (char *)0x0) {
      fputs(*(char **)(param_2 + 8),param_1);
    }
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
  fputc(10,param_1);
  return;
}
