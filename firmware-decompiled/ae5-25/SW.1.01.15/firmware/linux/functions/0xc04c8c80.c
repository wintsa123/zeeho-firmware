// 功能：显示 tty_range。
// 名称：show_tty_range
// 地址：0xc04c8c80
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_tty_range(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  short sVar1;
  char *pcVar2;

  pcVar2 = *(char **)(param_2 + 0x10);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = "unknown";
  }
  seq_printf(param_1,"%-20s ",pcVar2);
  seq_printf(param_1,"/dev/%-8s ",*(undefined4 *)(param_2 + 0x14));
  if (*(uint *)(param_2 + 0x24) < 2) {
    seq_printf(param_1,"%3d %7d ",param_3 >> 0x14,param_3 & 0xfffff);
  }
  else {
    seq_printf(param_1,"%3d %d-%d ",param_3 >> 0x14,param_3 & 0xfffff,
               param_4 + -1 + (param_3 & 0xfffff));
  }
  switch((int)*(short *)(param_2 + 0x28)) {
  case 1:
    seq_puts(param_1,"system");
    sVar1 = *(short *)(param_2 + 0x2a);
    if (sVar1 == 1) {
      seq_puts(param_1,":/dev/tty");
    }
    else if (sVar1 == 3) {
      seq_puts(param_1,":console");
    }
    else if (sVar1 == 2) {
      seq_puts(param_1,":vtmaster");
    }
    break;
  case 2:
    seq_puts(param_1,"console");
    break;
  case 3:
    seq_puts(param_1,"serial");
    break;
  case 4:
    if (*(short *)(param_2 + 0x2a) == 1) {
      seq_puts(param_1,"pty:master");
    }
    else {
      if (*(short *)(param_2 + 0x2a) == 2) {
        pcVar2 = "pty:slave";
      }
      else {
        pcVar2 = "pty";
      }
      seq_puts(param_1,pcVar2);
    }
    break;
  default:
    seq_printf(param_1,"type:%d.%d",(int)*(short *)(param_2 + 0x28),(int)*(short *)(param_2 + 0x2a))
    ;
  }
  seq_putc(param_1,10);
  return;
}
