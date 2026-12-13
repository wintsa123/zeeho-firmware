// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_0003e048
// 地址：0x3e048
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003e048(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  code *pcVar2;

  pcVar2 = (code *)(*(undefined4 **)(param_1 + 0x3e4))[0x18];
  if (pcVar2 == (code *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (*pcVar2)(**(undefined4 **)(param_1 + 0x3e4),param_2 + 0xc,param_3,
                      *(undefined2 *)(param_2 + 0x196),*(undefined2 *)(param_2 + 0x158),
                      param_2 + 0x15a,*(undefined4 *)(param_2 + 0x17c),
                      *(undefined4 *)(param_2 + 0x180),*(undefined4 *)(param_2 + 0x184),
                      *(undefined4 *)(param_2 + 0x188),*(undefined4 *)(param_2 + 0x18c),
                      *(undefined4 *)(param_2 + 400),*(undefined1 *)(param_2 + 0x194),
                      *(undefined1 *)(param_2 + 0x1b0),*(undefined4 *)(param_2 + 0x198),
                      *(undefined4 *)(param_2 + 0x19c),*(undefined4 *)(param_2 + 0x1a0),
                      *(undefined4 *)(param_2 + 0x1a4),*(undefined4 *)(param_2 + 0x1a8),
                      *(undefined4 *)(param_2 + 0x1ac));
  }
  return uVar1;
}
