// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00424b58
// 地址：0x424b58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00424b58(int *param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = *param_1;
  if (iVar2 == 0) {
    (*_DAT_0ca00000)(0,0x1c5f0001,_DAT_1c5f000d & 8,0x85);
    return;
  }
  uVar1 = (uint)*(byte *)(iVar2 + 0x294);
  if (_DAT_54400000 != 0) {
    (*_DAT_53500001)();
  }
  *(int *)(iVar2 + 0x218) = *(int *)(iVar2 + 0x218) + 1;
  if ((_DAT_85380010 & 1) != 0) {
    if ((int)((uint)_DAT_85380010 << 0x1c) < 0) {
      *(short *)(iVar2 + 0x2c0001f) = *(short *)(iVar2 + 0x2c0001f) + 1;
    }
    else {
      *(short *)(iVar2 + 0x2c0001d) = *(short *)(iVar2 + 0x2c0001d) + 1;
    }
    if ((_DAT_85380010 & 1) != 0) {
      (*_DAT_297c0001)(iVar2);
      (*_DAT_53500001)(0xa7,iVar2,0);
      if ((DAT_2fa00000 & 1) != 0) {
        (*_DAT_53500001)(0xa8,iVar2,uVar1);
      }
      _DAT_059c000d = &DAT_11200001;
      _DAT_ac76000c = &DAT_11200001;
      *(undefined1 *)(iVar2 + 0x278) = 0;
      *(undefined1 *)(iVar2 + 0x295) = 1;
      (*_DAT_11200001)(0x11,*(undefined1 *)(iVar2 + 0x1f2),
                       *(undefined1 *)(*(int *)(iVar2 + 0x164) + 0x1d),0,
                       *(undefined2 *)(iVar2 + 0x26e),*(undefined2 *)(iVar2 + 0x26c),
                       *(undefined2 *)(iVar2 + 0x270));
      goto LAB_00424c6a;
    }
  }
  if (5 < *(ushort *)(iVar2 + 0x288)) {
    if ((DAT_2fa00000 & 1) != 0) {
      (*_DAT_53500001)(0xa8,iVar2,uVar1);
    }
    (*_DAT_53500001)(0x98,iVar2,0x3e);
    (*_DAT_11200001)(0x12,*(undefined1 *)(iVar2 + 0x1f2),
                     *(undefined1 *)(*(int *)(iVar2 + 0x164) + 0x1d),0,0,0,0);
  }
LAB_00424c6a:
  (*_DAT_29b00001)();
  return;
}
