// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0042083a
// 地址：0x42083a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042083a(int *param_1)

{
  int iVar1;
  uint uVar2;

  if (*param_1 != 0) {
    if (_DAT_3d784047 << 0x16 < 0) {
      if (*(char *)((uint)*(byte *)(*param_1 + 0x1f2) * 0x10 + 0x3d784040) == '\0') {
        _DAT_85380021 = _DAT_85380021 + 1;
        _DAT_061c001f = _DAT_061c001f + 1;
      }
      else {
        _DAT_85380023 = _DAT_85380023 + 1;
        _DAT_061c0021 = _DAT_061c0021 + 1;
      }
      iVar1 = *param_1;
      if (iVar1 != 0) {
        *(short *)(iVar1 + 0x1fc) = *(short *)(iVar1 + 0x1fc) + 1;
        *(char *)(*param_1 + 0x20c) = *(char *)(*param_1 + 0x20c) + '\x01';
        iVar1 = *param_1;
        if (iVar1 != 0) {
          uVar2 = *(uint *)(iVar1 + 0x21c) & 0xfffffff0;
          *(uint *)(iVar1 + 0x21c) = uVar2;
          *(uint *)(*param_1 + 0x21c) = uVar2 | 5;
        }
      }
      _DAT_3d784047 = 0x200;
    }
    thunk_EXT_FUN_b4031002(param_1);
    iVar1 = *param_1;
    if (((((int)((uint)_DAT_06400010 << 0x1d) < 0) &&
         (*(char *)(*(int *)(iVar1 + 0x164) + 0x1d) == '\0')) &&
        (*(char *)(_DAT_0640000c + 5) == '\x01')) && (DAT_06400005 == '\x03')) {
      *(byte *)(iVar1 + 0x1ed) = *(byte *)(iVar1 + 0x1ed) & 0xfc;
      if (DAT_05fc0011 == '\x01') {
        *(byte *)(iVar1 + 0x1ee) = *(byte *)(iVar1 + 0x1ee) | 2;
        return;
      }
      *(byte *)(iVar1 + 0x1ef) = *(byte *)(iVar1 + 0x1ef) | 2;
    }
  }
  return;
}
