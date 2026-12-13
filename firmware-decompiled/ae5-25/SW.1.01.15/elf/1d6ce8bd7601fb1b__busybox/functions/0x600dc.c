// 功能：功能未能确认；函数体调用了 FUN_000974ac、FUN_00080d04。
// 名称：FUN_000600dc
// 地址：0x600dc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000600dc(uint param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if (DAT_000d9bc8 != 0) {
    FUN_000974ac("opening listen socket on *:%d %s",param_1,param_2);
  }
  uVar2 = FUN_00080d04(2,2,0x11);
  FUN_000902a6();
  iVar3 = FUN_0009029a(uVar2,6);
  if (iVar3 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("SO_BROADCAST");
  }
  puVar4 = (undefined1 *)FUN_0008bab0(param_2,0x3a);
  if (puVar4 != (undefined1 *)0x0) {
    *puVar4 = 0;
  }
  iVar3 = FUN_0001b1b8(uVar2,param_2);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00080764();
  }
  if (puVar4 != (undefined1 *)0x0) {
    *puVar4 = 0x3a;
  }
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = 2;
  uVar1 = FUN_00099060(param_1 & 0xffff);
  local_28 = CONCAT22(uVar1,(undefined2)local_28);
  FUN_00080cf0(uVar2,&local_28,0x10);
  return uVar2;
}
