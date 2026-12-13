// 功能：功能未能确认；函数体调用了 FUN_00080e00、FUN_00073210。
// 名称：FUN_000732e8
// 地址：0x732e8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000732e8(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = DAT_000d9a80;
  puVar1 = (undefined4 *)(DAT_000d9a80 + 0x54);
  *puVar1 = param_1;
  FUN_00080e00(1,puVar1,0xb);
  if (*(int *)(iVar2 + 0x10) == 0) {
    return;
  }
  FUN_00073210(puVar1);
  return;
}
