// 功能：实现 hexDump：输出日志或调试信息；调用 printf、puts，使用字符串 "%s: "，根据条件分支处理，包含循环遍历。
// 名称：hexDump
// 地址：0x109f8
// 组件：libcmaipchandler.so
// 反编译器：Ghidra 12.2

void hexDump(int param_1,int param_2,byte *param_3)

{
  char *__format;
  byte bVar1;
  byte *param1;
  byte *pbVar2;
  uint uVar3;
  byte abStack_34 [20];

  if (param_1 != 0) {
    printf("%s:\n",param_1);
  }
  if (param_3 == (byte *)0x0) {
    puts("  ZERO LENGTH");
  }
  else {
    if ((int)param_3 < 0) {
      __format = "  NEGATIVE LENGTH: %i\n";
    }
    else {
      pbVar2 = (byte *)(param_2 + -1);
      param1 = (byte *)0x0;
      do {
        uVar3 = (uint)param1 & 0xf;
        if (uVar3 == 0) {
          if (param1 != (byte *)0x0) {
            printf("  %s\n",(char *)abStack_34);
          }
          printf("  %04x ",(uint)param1);
        }
        pbVar2 = pbVar2 + 1;
        printf(" %02x",(uint)*pbVar2);
        param1 = param1 + 1;
        bVar1 = *pbVar2;
        if (0x5e < bVar1 - 0x20) {
          bVar1 = 0x2e;
        }
        abStack_34[uVar3] = bVar1;
        abStack_34[uVar3 + 1] = 0;
      } while (param_3 != param1);
      for (; ((uint)param1 & 0xf) != 0; param1 = param1 + 1) {
        printf("   ");
      }
      param_3 = abStack_34;
      __format = "  %s\n";
    }
    printf(__format,param_3);
  }
  return;
}
