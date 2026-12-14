// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000628bc、fwrite，使用字符串 "DOCUMENT == NULL ! "，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00062900
// 地址：0x62900
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00062900(undefined4 *param_1,int param_2)

{
  char *__ptr;
  size_t __n;
  undefined4 uVar1;
  FILE *__s;

  if (param_2 == 0) {
    if (param_1[0x1f] != 0) {
      return;
    }
    __s = (FILE *)*param_1;
    __n = 0x13;
    __ptr = "DOCUMENT == NULL !\n";
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 4);
    param_1[0x1d] = param_2;
    switch(uVar1) {
    case 1:
      FUN_000628bc(param_2,param_1 + 0x20,5000,"Misplaced ELEMENT node\n");
      return;
    case 2:
      FUN_000628bc(param_2,param_1 + 0x20,0x1389,"Misplaced ATTRIBUTE node\n");
      return;
    case 3:
      FUN_000628bc(param_2,param_1 + 0x20,0x138a,"Misplaced TEXT node\n");
      return;
    case 4:
      FUN_000628bc(param_2,param_1 + 0x20,0x138b,"Misplaced CDATA node\n");
      return;
    case 5:
      FUN_000628bc(param_2,param_1 + 0x20,0x138c,"Misplaced ENTITYREF node\n");
      return;
    case 6:
      FUN_000628bc(param_2,param_1 + 0x20,0x138d,"Misplaced ENTITY node\n");
      return;
    case 7:
      FUN_000628bc(param_2,param_1 + 0x20,0x138e,"Misplaced PI node\n");
      return;
    case 8:
      FUN_000628bc(param_2,param_1 + 0x20,0x138f,"Misplaced COMMENT node\n");
      return;
    case 9:
      if (param_1[0x1f] != 0) {
        return;
      }
      __s = (FILE *)*param_1;
      __n = 9;
      __ptr = "DOCUMENT\n";
      break;
    case 10:
      FUN_000628bc(param_2,param_1 + 0x20,0x1390,"Misplaced DOCTYPE node\n");
      return;
    case 0xb:
      FUN_000628bc(param_2,param_1 + 0x20,0x1391,"Misplaced FRAGMENT node\n");
      return;
    case 0xc:
      FUN_000628bc(param_2,param_1 + 0x20,0x1392,"Misplaced NOTATION node\n");
      return;
    case 0xd:
      if (param_1[0x1f] != 0) {
        return;
      }
      __s = (FILE *)*param_1;
      __n = 0xe;
      __ptr = "HTML DOCUMENT\n";
      break;
    default:
      switchD_00062912::default(param_1,0x1393,"Unknown node type %d\n");
      return;
    }
  }
  fwrite(__ptr,1,__n,__s);
  return;
}
