// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：FUN_41dec4c4
// 地址：0x41dec4c4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dec4c4(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = param_1[7];
  iVar3 = param_1[9];
  if (param_1[0xc] <= param_1[9]) {
    iVar3 = param_1[0xc];
  }
  if (iVar3 <= iVar2) {
    param_1[7] = iVar2;
    param_1[8] = iVar2;
    return;
  }
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  do {
    uVar1 = (uint)*(byte *)(*param_1 + iVar2 + param_1[6]);
    if (param_1[0x10] != 0) {
      uVar1 = (uint)*(byte *)(param_1[0x10] + uVar1);
    }
    *(char *)(param_1[1] + iVar2) =
         (char)*(undefined4 *)(*(int *)((undefined *)0x10 + iVar4) + uVar1 * 4);
    iVar2 = iVar2 + 1;
  } while (iVar3 != iVar2);
  param_1[7] = iVar3;
  param_1[8] = iVar3;
  return;
}
