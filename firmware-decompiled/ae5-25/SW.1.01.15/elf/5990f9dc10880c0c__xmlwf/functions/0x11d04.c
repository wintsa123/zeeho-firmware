// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、putc、fwrite，使用字符串 "&#%d;"，并访问全局量 DAT_00012ab8，按多分支选择处理路径。
// 名称：FUN_00011d04
// 地址：0x11d04
// 组件：xmlwf
// 反编译器：Ghidra 12.2

void FUN_00011d04(FILE *param_1,int param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;

  if (param_3 < 1) {
    return;
  }
  pbVar2 = (byte *)(param_2 + -1);
  do {
    pbVar2 = pbVar2 + 1;
    bVar1 = *pbVar2;
    switch(bVar1) {
    case 9:
    case 10:
    case 0xd:
      fprintf(param_1,"&#%d;",(uint)bVar1);
      break;
    default:
      putc((uint)bVar1,param_1);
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
  } while (pbVar2 != (byte *)(param_2 + param_3 + -1));
  return;
}
