// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __xmlGenericError、__xmlGenericErrorContext、fwrite、fprintf、FUN_000acfc8，使用字符串 "<empty/> "，并访问全局量 DAT_000ddc94，按多分支选择处理路径。
// 名称：FUN_000acbc8
// 地址：0xacbc8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000acbc8(FILE *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  char *__ptr;
  size_t __n;
  code *UNRECOVERED_JUMPTABLE_00;

  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  switch(*param_2) {
  case 0:
    __ptr = "<empty/>\n";
    __n = 9;
    break;
  case 1:
    __ptr = "<notAllowed/>\n";
    __n = 0xe;
    break;
  case 2:
  case 6:
  case 0x14:
    puVar1 = (undefined4 *)__xmlGenericError();
    UNRECOVERED_JUMPTABLE_00 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
                    /* WARNING: Could not recover jumptable at 0x000acc2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(*puVar1,"Unimplemented block at %s:%d\n","relaxng.c",0x1e7f);
    return;
  case 3:
    __ptr = "<text/>\n";
    __n = 8;
    break;
  case 4:
    fwrite("<element>\n",1,10,param_1);
    if (param_2[2] != 0) {
      fwrite("<name",1,5,param_1);
      if ((char *)param_2[3] != (char *)0x0) {
        fprintf(param_1," ns=\"%s\"",(char *)param_2[3]);
      }
      fprintf(param_1,">%s</name>\n",(char *)param_2[2]);
    }
    FUN_000acfc8(param_1,param_2[9]);
    FUN_000acfc8(param_1,param_2[6]);
    __n = 0xb;
    __ptr = "</element>\n";
    break;
  case 5:
  case 7:
    puVar1 = (undefined4 *)__xmlGenericError();
    UNRECOVERED_JUMPTABLE_00 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
                    /* WARNING: Could not recover jumptable at 0x000acc4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(*puVar1,"Unimplemented block at %s:%d\n","relaxng.c",0x1e7b);
    return;
  case 8:
    fwrite("<list>\n",1,7,param_1);
    FUN_000acfc8(param_1,param_2[6]);
    __n = 8;
    __ptr = "</list>\n";
    break;
  case 9:
    fwrite("<attribute>\n",1,0xc,param_1);
    FUN_000acfc8(param_1,param_2[6]);
    __n = 0xd;
    __ptr = "</attribute>\n";
    break;
  case 10:
    fwrite("<define",1,7,param_1);
    if ((char *)param_2[2] != (char *)0x0) {
      fprintf(param_1," name=\"%s\"",(char *)param_2[2]);
    }
    fwrite(">\n",1,2,param_1);
    FUN_000acfc8(param_1,param_2[6]);
    __n = 10;
    __ptr = "</define>\n";
    break;
  case 0xb:
    fwrite(&DAT_000ddc94,1,4,param_1);
    if ((char *)param_2[2] != (char *)0x0) {
      fprintf(param_1," name=\"%s\"",(char *)param_2[2]);
    }
    fwrite(">\n",1,2,param_1);
    FUN_000acfc8(param_1,param_2[6]);
    __n = 7;
    __ptr = "</ref>\n";
    break;
  case 0xc:
    fwrite("<externalRef>",1,0xd,param_1);
    FUN_000acfc8(param_1,param_2[6]);
    __n = 0xf;
    __ptr = "</externalRef>\n";
    break;
  case 0xd:
    fwrite("<parentRef",1,10,param_1);
    if ((char *)param_2[2] != (char *)0x0) {
      fprintf(param_1," name=\"%s\"",(char *)param_2[2]);
    }
    fwrite(">\n",1,2,param_1);
    FUN_000acfc8(param_1,param_2[6]);
    __n = 0xd;
    __ptr = "</parentRef>\n";
    break;
  case 0xe:
    fwrite("<optional>\n",1,0xb,param_1);
    FUN_000acfc8(param_1,param_2[6]);
    __n = 0xc;
    __ptr = "</optional>\n";
    break;
  case 0xf:
    fwrite("<zeroOrMore>\n",1,0xd,param_1);
    FUN_000acfc8(param_1,param_2[6]);
    __n = 0xe;
    __ptr = "</zeroOrMore>\n";
    break;
  case 0x10:
    fwrite("<oneOrMore>\n",1,0xc,param_1);
    FUN_000acfc8(param_1,param_2[6]);
    __n = 0xd;
    __ptr = "</oneOrMore>\n";
    break;
  case 0x11:
    fwrite("<choice>\n",1,9,param_1);
    FUN_000acfc8(param_1,param_2[6]);
    __n = 10;
    __ptr = "</choice>\n";
    break;
  case 0x12:
    fwrite("<group>\n",1,8,param_1);
    FUN_000acfc8(param_1,param_2[6]);
    __n = 9;
    __ptr = "</group>\n";
    break;
  case 0x13:
    fwrite("<interleave>\n",1,0xd,param_1);
    FUN_000acfc8(param_1,param_2[6]);
    __n = 0xe;
    __ptr = "</interleave>\n";
    break;
  case 0xffffffff:
    FUN_000acfc8(param_1,param_2[6]);
    return;
  default:
    return;
  }
  fwrite(__ptr,1,__n,param_1);
  return;
}
