// 功能：功能未能确认；函数体调用了 FUN_000636d8、FUN_000614b8。
// 名称：FUN_00063b64
// 地址：0x63b64
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00063b64(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined1 auStack_3c [38];
  short local_16;
  char local_14;
  byte local_13;

  FUN_000636d8(param_2,param_1,auStack_3c);
  if ((local_14 == '\0') || (local_16 != 0)) {
    if (local_13 == 0x2f) {
      pcVar1 = "gre0";
      goto LAB_00063ba0;
    }
    if (local_13 < 0x30) {
      if (local_13 == 4) {
        pcVar1 = "tunl0";
LAB_00063ba0:
        FUN_000614b8(param_1,pcVar1,auStack_3c);
        return;
      }
      if (local_13 == 0x29) {
        pcVar1 = "sit0";
        goto LAB_00063ba0;
      }
    }
    pcVar1 = "can\'t determine tunnel mode (ipip, gre or sit)";
  }
  else {
    pcVar1 = "ttl != 0 and noptmudisc are incompatible";
  }
                    /* WARNING: Subroutine does not return */
  FUN_000974c8(pcVar1);
}
