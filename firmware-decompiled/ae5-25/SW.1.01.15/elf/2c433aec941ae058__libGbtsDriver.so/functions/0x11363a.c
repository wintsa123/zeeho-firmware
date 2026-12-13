// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0011363a
// 地址：0x11363a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0011363a(int *param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = *param_1;
  if (iVar2 == 0) {
    (*(code *)0xfc)(0,0x1c5f,set_check_type & 8,0x85);
    return;
  }
  uVar1 = (uint)*(byte *)(iVar2 + 0x294);
  if (_DAT_000001a0 != 0) {
    (*(code *)0x12108c)();
  }
  *(int *)(iVar2 + 0x218) = *(int *)(iVar2 + 0x218) + 1;
  if ((_DAT_0000062c & 1) != 0) {
    if ((int)((uint)_DAT_0000062c << 0x1c) < 0) {
      *(short *)(iVar2 + 0x2de) = *(short *)(iVar2 + 0x2de) + 1;
    }
    else {
      *(short *)(iVar2 + 0x2dc) = *(short *)(iVar2 + 0x2dc) + 1;
    }
    if ((_DAT_0000062c & 1) != 0) {
      (*(code *)0x12)(iVar2);
      (*(code *)0x120a18)(0xa7,iVar2,0);
      if ((DAT_0000015d & 1) != 0) {
        (*(code *)0x120a18)(0xa8,iVar2,uVar1);
      }
      _DAT_000005a8 = "tl8723b_config_start";
      _DAT_000004ec = "tl8723b_config_start";
      *(undefined1 *)(iVar2 + 0x278) = 0;
      *(undefined1 *)(iVar2 + 0x295) = 1;
      (*(code *)0x129f)(0x11,*(undefined1 *)(iVar2 + 0x1f2),
                        *(undefined1 *)(*(int *)(iVar2 + 0x164) + 0x1d),0,
                        *(undefined2 *)(iVar2 + 0x26e),*(undefined2 *)(iVar2 + 0x26c),
                        *(undefined2 *)(iVar2 + 0x270));
      goto LAB_0011374c;
    }
  }
  if (5 < *(ushort *)(iVar2 + 0x288)) {
    if ((DAT_0000015d & 1) != 0) {
      (*(code *)0x120a18)(0xa8,iVar2,uVar1);
    }
    (*(code *)0x120a18)(0x98,iVar2,0x3e);
    (*(code *)0x129f)(0x12,*(undefined1 *)(iVar2 + 0x1f2),
                      *(undefined1 *)(*(int *)(iVar2 + 0x164) + 0x1d),0,0,0,0);
  }
LAB_0011374c:
  (*(code *)0x1ef2)();
  return;
}
