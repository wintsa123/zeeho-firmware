// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010f31c
// 地址：0x10f31c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010f31c(int *param_1)

{
  int iVar1;
  uint uVar2;

  if (*param_1 != 0) {
    if (_DAT_403ff008 << 0x16 < 0) {
      if ("GetWifiLocalBtAddr"[(uint)*(byte *)(*param_1 + 0x1f2) * 0x10 + 9] == '\0') {
        DAT_00058558 = DAT_00058558 + 1;
        DAT_0005857e = DAT_0005857e + 1;
      }
      else {
        DAT_0005855a = DAT_0005855a + 1;
        DAT_00058580._0_2_ = (short)DAT_00058580 + 1;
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
      _DAT_403ff008 = 0x200;
    }
    thunk_EXT_FUN_10036ff8(param_1);
    iVar1 = *param_1;
    if (((((int)((uint)_DAT_0000062c << 0x1d) < 0) &&
         (*(char *)(*(int *)(iVar1 + 0x164) + 0x1d) == '\0')) &&
        (*(char *)(_DAT_00000628 + 5) == '\x01')) && (DAT_00000645 == '\x03')) {
      *(byte *)(iVar1 + 0x1ed) = *(byte *)(iVar1 + 0x1ed) & 0xfc;
      if (DAT_0000060d == '\x01') {
        *(byte *)(iVar1 + 0x1ee) = *(byte *)(iVar1 + 0x1ee) | 2;
        return;
      }
      *(byte *)(iVar1 + 0x1ef) = *(byte *)(iVar1 + 0x1ef) | 2;
    }
  }
  return;
}
