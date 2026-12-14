// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __gnu_mcount_nc、strtoul、fprintf，使用字符串 " Invalid argument to \'%s\' or \'%s\' specifi…"，根据条件分支处理，返回处理结果。
// 名称：FUN_0001113c
// 地址：0x1113c
// 组件：dfbscreen
// 反编译器：Ghidra 12.2

undefined4 FUN_0001113c(char *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  ulong uVar2;
  undefined4 uVar3;
  int __base;
  undefined8 uVar4;
  char *local_10;
  undefined4 uStack_c;

  local_10 = param_1;
  uStack_c = param_2;
  uVar4 = __gnu_mcount_nc();
  puVar1 = (undefined4 *)uVar4;
  __base = puVar1[8];
  if (__base == 0) {
    __base = 10;
  }
  uVar2 = strtoul((char *)((ulonglong)uVar4 >> 0x20),&local_10,__base);
  if ((*local_10 == '\0') && (-1 < (int)uVar2)) {
    *(ulong *)puVar1[4] = uVar2;
    uVar3 = 1;
  }
  else {
    fprintf(stderr,"\nInvalid argument to \'%s\' or \'%s\' specified!\n\n",(char *)*puVar1,
            (char *)puVar1[1]);
    uVar3 = 0;
  }
  return uVar3;
}
