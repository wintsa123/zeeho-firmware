// 功能：功能未能确认；函数体调用了 FUN_0002b628、FUN_0002b634。
// 名称：FUN_0001d0fc
// 地址：0x1d0fc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d0fc(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [12];

  FUN_0002b628(param_1,auStack_14);
  do {
    iVar1 = FUN_0002b634(auStack_14);
    if (iVar1 == 0) {
      return 0;
    }
    puVar2 = *(undefined4 **)(*(int *)(iVar1 + 0xc) + 8);
  } while (puVar2 == (undefined4 *)0x0);
  return *puVar2;
}
