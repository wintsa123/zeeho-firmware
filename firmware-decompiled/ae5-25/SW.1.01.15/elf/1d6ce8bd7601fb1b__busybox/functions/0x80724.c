// 功能：功能未能确认；可见将 0x2d 写入 DAT_000da64b 的操作。
// 名称：FUN_00080724
// 地址：0x80724
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined1 * FUN_00080724(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;

  puVar2 = &DAT_000da64b;
  if (param_1 < 0) {
    puVar2 = &DAT_000da64c;
    DAT_000da64b = 0x2d;
    uVar3 = 10;
    param_1 = -param_1;
    uVar1 = 0x2d;
  }
  else {
    uVar3 = 0xb;
    uVar1 = param_4;
  }
  puVar2 = (undefined1 *)FUN_000806e4(param_1,puVar2,uVar3,uVar1,param_4);
  *puVar2 = 0;
  return &DAT_000da64b;
}
