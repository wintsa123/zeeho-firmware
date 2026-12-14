// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000672ec、FUN_000974c8、FUN_000976f2、FUN_0009ce5c，使用字符串 "%s "，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0006736c
// 地址：0x6736c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0006736c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;

  iVar1 = FUN_000672ec(param_1,"  %s\n",param_3,param_4,param_4);
  uVar2 = 0;
  if (*(char *)(DAT_000d9a80 + 0x70) != '\0') {
    pbVar3 = (byte *)(DAT_000d9a80 + 0x70);
    while( true ) {
      uVar4 = (uint)*pbVar3;
      if ((((9 < uVar4 - 0x30) && (0x19 < (uVar4 | 0x20) - 0x61)) && (1 < uVar4 - 0x2d)) &&
         (uVar4 != 0x5f)) break;
      *pbVar3 = (byte)(uVar4 | 0x20);
      pbVar3 = pbVar3 + 1;
    }
    if (uVar4 != 0x3a) {
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("bad header line: %s");
    }
    *pbVar3 = 0;
    uVar2 = FUN_000976f2(pbVar3 + 1);
    do {
      if (iVar1 == 10) {
        return uVar2;
      }
      iVar1 = FUN_0009ce5c(param_1);
    } while (iVar1 != -1);
  }
  return uVar2;
}
