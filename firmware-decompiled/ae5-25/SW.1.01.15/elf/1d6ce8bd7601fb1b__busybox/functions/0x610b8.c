// 功能：功能未能确认；函数体调用了 FUN_00060fe8、FUN_000974c8。
// 名称：FUN_000610b8
// 地址：0x610b8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000610b8(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_1c [4];
  undefined4 local_18;

  iVar1 = FUN_00060fe8(auStack_1c,param_1,2);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("an %s %s is expected rather than \"%s\"","IP","address",param_1);
  }
  return local_18;
}
