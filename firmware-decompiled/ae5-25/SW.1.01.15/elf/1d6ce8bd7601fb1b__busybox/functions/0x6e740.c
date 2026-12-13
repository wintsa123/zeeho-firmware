// 功能：功能未能确认；函数体调用了 FUN_000804c4、FUN_000911f0。
// 名称：FUN_0006e740
// 地址：0x6e740
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0006e740(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  local_20 = 0;
  uStack_1c = param_2;
  uStack_18 = param_3;
  iVar1 = FUN_000804c4("/var/run/ifstate");
  if (iVar1 != 0) {
    while (iVar2 = FUN_000911f0(iVar1,&uStack_1c), iVar2 != 0) {
      iVar3 = FUN_0008ec00(iVar2,&DAT_000bb1aa);
      *(undefined1 *)(iVar2 + iVar3) = 0;
      FUN_00097892(&local_20,iVar2);
    }
    FUN_0009c61e(iVar1);
  }
  return local_20;
}
