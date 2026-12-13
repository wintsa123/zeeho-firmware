// 功能：功能未能确认；函数体调用了 FUN_000337a0。
// 名称：FUN_0005bf08
// 地址：0x5bf08
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0005bf08(int param_1,char *param_2)

{
  char cVar1;
  undefined1 uVar2;

  if (param_2 == (char *)0x0) {
    return 0;
  }
  if (DAT_000d01c4 < 2) {
    return 0;
  }
  cVar1 = *param_2;
  if (cVar1 == '1') {
    uVar2 = 1;
  }
  else if (cVar1 == '2') {
    uVar2 = 2;
  }
  else {
    if (cVar1 != '3') {
      FUN_000337a0(2,"DPP: Unknown URI version");
      goto LAB_0005bf22;
    }
    uVar2 = 3;
  }
  *(undefined1 *)(param_1 + 0xa5) = uVar2;
LAB_0005bf22:
  FUN_000337a0(2,"DPP: URI version: %d",*(undefined1 *)(param_1 + 0xa5));
  return 0;
}
