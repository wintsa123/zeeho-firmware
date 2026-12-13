// 功能：功能未能确认；按 16 位标识查找诊断配置项，检查结束标记和引用状态后写回命中地址。调用方含 0x8016478、0x8016ea8。
// 名称：FUN_080162e0
// 地址：0x80162e0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_080162e0(uint param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;

  uVar1 = *(ushort *)(*(int *)(*_DAT_20000874 + 4) + 2);
  iVar2 = *(int *)(*_DAT_20000874 + 4);
  while (uVar1 != param_1) {
    if (*(char *)(iVar2 + 0x3d) != '\0') {
      return 0;
    }
    uVar1 = *(ushort *)(iVar2 + 0x42);
    iVar2 = iVar2 + 0x40;
  }
  if ((*(char *)(iVar2 + 0x3d) == '\0') && (**(char **)(iVar2 + 4) == '\0')) {
    *param_2 = iVar2;
    return 1;
  }
  return 0;
}
