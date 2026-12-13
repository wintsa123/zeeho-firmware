// 功能：功能未能确认；函数体调用了 FUN_0001fd38、FUN_0002109c。
// 名称：FUN_00021800
// 地址：0x21800
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00021800(void)

{
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined8 uVar1;

  FUN_0001fd38(&DAT_000a6d7b);
  FUN_0001fd38("[Hit return to continue]");
  FUN_0001fd38(&LAB_000b91e4_1);
  do {
    uVar1 = FUN_0002109c();
    if ((int)uVar1 == 10) break;
  } while ((int)uVar1 != 0xd);
  FUN_0002171c(1,(int)((ulonglong)uVar1 >> 0x20),extraout_r2,in_r3);
  return;
}
