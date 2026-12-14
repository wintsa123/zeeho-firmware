// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 putc、fprintf、fwrite，使用字符串 "&#%d;"，并访问全局量 DAT_00012ab8，按多分支选择处理路径。
// 名称：FUN_00011dd4
// 地址：0x11dd4
// 组件：xmlwf
// 反编译器：Ghidra 12.2

void FUN_00011dd4(FILE *param_1,int param_2)

{
  uint param2;
  byte *pbVar1;

  putc(0x3d,param_1);
  putc(0x22,param_1);
  pbVar1 = (byte *)(param_2 + -1);
  do {
    pbVar1 = pbVar1 + 1;
    param2 = (uint)*pbVar1;
    switch(param2) {
    case 0:
    case 1:
      putc(0x22,param_1);
      return;
    default:
      putc(param2,param_1);
      break;
    case 9:
    case 10:
    case 0xd:
      fprintf(param_1,"&#%d;",param2);
      break;
    case 0x22:
      fwrite("&quot;",1,6,param_1);
      break;
    case 0x26:
      fwrite("&amp;",1,5,param_1);
      break;
    case 0x3c:
      fwrite(&DAT_00012ab8,1,4,param_1);
      break;
    case 0x3e:
      fwrite(&DAT_00012ac0,1,4,param_1);
    }
  } while( true );
}
