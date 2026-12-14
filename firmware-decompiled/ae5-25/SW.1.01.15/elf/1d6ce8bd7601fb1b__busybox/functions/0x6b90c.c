// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c042、FUN_0008a950、FUN_0008f66c、FUN_000100e0，使用字符串 " --- %s ping statistics --- %lu packets trans…"，并访问全局量 DAT_000d9244，根据条件分支处理。
// 名称：FUN_0006b90c
// 地址：0x6b90c
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0006b90c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;

  FUN_0009c042(2,1,param_3,param_4,param_1,param_2,param_3,param_4);
  uVar1 = DAT_000d9244;
  FUN_0008a950("\n--- %s ping statistics ---\n%lu packets transmitted, %lu packets received, ",
               _DAT_000d9278,DAT_000d9240,DAT_000d9244);
  if (DAT_000d9248 != 0) {
    FUN_0008a950("%lu duplicates, ");
  }
  uVar4 = 0;
  if (DAT_000d9240 != 0) {
    uVar4 = ((DAT_000d9240 - uVar1) * 100) / DAT_000d9240;
  }
  FUN_0008a950("%lu%% packet loss\n",uVar4);
  uVar4 = _DAT_000d9250;
  if (_DAT_000d9250 != 0xffffffff) {
    uVar2 = FUN_0008f66c(DAT_000d9258,DAT_000d925c,DAT_000d9248 + uVar1,0);
    FUN_0008a950("round-trip min/avg/max = %u.%03u/%u.%03u/%u.%03u ms\n",uVar4 / 1000,uVar4 % 1000,
                 uVar2 / 1000,uVar2 % 1000,DAT_000d9254 / 1000,DAT_000d9254 % 1000);
  }
  if (uVar1 == 0) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
    if (_DAT_000d9264 != 0) {
      if (uVar1 < DAT_000d9238) {
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_000100e0(uVar3);
}
