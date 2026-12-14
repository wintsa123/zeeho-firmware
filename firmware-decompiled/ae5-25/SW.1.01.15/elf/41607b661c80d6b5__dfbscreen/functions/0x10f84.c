// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __gnu_mcount_nc、strtoul、fprintf、argument，使用字符串 " Invalid argument (%s) to \'%s\' or \'%s\' sp…"，根据条件分支处理，返回处理结果。
// 名称：FUN_00010f84
// 地址：0x10f84
// 组件：dfbscreen
// 反编译器：Ghidra 12.2

bool FUN_00010f84(void)

{
  char cVar1;
  undefined4 *puVar2;
  ulong uVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  char *local_18 [3];

  uVar5 = __gnu_mcount_nc();
  puVar2 = (undefined4 *)uVar5;
  puVar4 = (undefined1 *)puVar2[4];
  uVar3 = strtoul((char *)((ulonglong)uVar5 >> 0x20),local_18,0x10);
  cVar1 = *local_18[0];
  if (cVar1 == '\0') {
    puVar4[3] = (char)uVar3;
    *puVar4 = (char)(uVar3 >> 0x18);
    puVar4[1] = (char)(uVar3 >> 0x10);
    puVar4[2] = (char)(uVar3 >> 8);
  }
  else {
    fprintf(stderr,"\nInvalid argument (%s) to \'%s\' or \'%s\' specified!\n\n",local_18[0],
            (char *)*puVar2,(char *)puVar2[1]);
  }
  return cVar1 == '\0';
}
