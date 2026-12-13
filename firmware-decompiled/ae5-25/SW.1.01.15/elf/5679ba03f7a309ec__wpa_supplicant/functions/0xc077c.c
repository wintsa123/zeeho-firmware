// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_000c077c
// 地址：0xc077c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c077c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *pcVar2;

  pcVar2 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x268);
  if (pcVar2 == (code *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (*pcVar2)(*(undefined4 *)(param_1 + 0x128),param_2,param_1 + 0x2fc,param_1 + 0x300,
                      param_1 + 0x304,param_2);
  }
  return uVar1;
}
