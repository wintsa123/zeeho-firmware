// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __gnu_mcount_nc、strcasecmp、fprintf，使用字符串 "Unknown blend function: \'%s\' "，并访问全局量 DAT_00011d80，根据条件分支处理。
// 名称：FUN_00011310
// 地址：0x11310
// 组件：dfbfx
// 反编译器：Ghidra 12.2

undefined4 FUN_00011310(void)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;

  uVar3 = __gnu_mcount_nc();
  iVar2 = 0;
  do {
    iVar1 = strcasecmp((char *)uVar3,(char *)(&DAT_00011d80)[iVar2 * 2]);
    if (iVar1 == 0) {
      *(undefined4 *)((ulonglong)uVar3 >> 0x20) = (&DAT_00011d7c)[iVar2 * 2];
      return 1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0xc);
  fprintf(stderr,"Unknown blend function: \'%s\'\n",(char *)uVar3);
  return 0;
}
