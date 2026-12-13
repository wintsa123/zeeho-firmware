// 功能：功能未能确认；函数体调用了 FUN_000299c4、FUN_00029914。
// 名称：FUN_000299c4
// 地址：0x299c4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined1 * FUN_000299c4(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;

  iVar1 = DAT_000d9a80;
  if ((*param_1 & 0x101) == 1) {
    uVar5 = *(undefined4 *)(DAT_000d9a80 + -0x20);
    uVar2 = FUN_000299c4(*(undefined4 *)(DAT_000d9a80 + 0x10));
    FUN_00029914((int)*(undefined8 *)(param_1 + 2),uVar5,0xf0,uVar2,1,param_4);
    uVar3 = FUN_00097514(*(undefined4 *)(iVar1 + -0x20));
    param_1[4] = uVar3;
    *param_1 = *param_1 | 0x100;
  }
  puVar4 = (undefined1 *)param_1[4];
  if (puVar4 == (undefined1 *)0x0) {
    puVar4 = &DAT_000a750b;
  }
  return puVar4;
}
