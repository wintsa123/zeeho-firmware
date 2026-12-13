// 功能：功能未能确认；可见对 down_write、up_write 的调用。
// 名称：lock_mount
// 地址：0xc04a6218
// 组件：Linux
// 反编译器：Ghidra 12.2

uint lock_mount(int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;

  piVar3 = (int *)param_1[1];
  while( true ) {
    down_write(piVar3[10] + 100);
    if (*piVar3 << 0x17 < 0) {
      up_write(piVar3[10] + 100);
      return 0xfffffffe;
    }
    down_write(&DAT_c08199b4);
    puVar1 = (undefined4 *)lookup_mnt(param_1);
    if (puVar1 == (undefined4 *)0x0) break;
    namespace_unlock();
    up_write(*(int *)(param_1[1] + 0x28) + 100);
    path_put(param_1);
    *param_1 = (int)puVar1;
    piVar3 = (int *)*puVar1;
    if (piVar3 != (int *)0x0) {
      lockref_get(piVar3 + 0x15);
    }
    param_1[1] = (int)piVar3;
  }
  uVar2 = get_mountpoint(piVar3);
  if (0xfffff000 < uVar2) {
    namespace_unlock();
    up_write(piVar3[10] + 100);
  }
  return uVar2;
}
