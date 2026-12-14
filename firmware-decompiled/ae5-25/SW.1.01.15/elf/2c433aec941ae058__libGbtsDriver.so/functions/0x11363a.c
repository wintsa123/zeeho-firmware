// 功能：QCA6125 补丁 0x4dfba，检查输入所指对象，按 +0x294 编号和当前模式上报类型 0x12，再通知 0x129b0 槽。
// 名称：FUN_0011363a
// 地址：0x11363a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4dfba 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0011363a(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;

  iVar5 = *param_1;
  if (iVar5 == 0) {
    (*(code *)*_DAT_0004e234)(0,_DAT_0004e230,*(ushort *)(_DAT_0004e22c + 0xc) & 8,0x85);
    return;
  }
  uVar4 = (uint)*(byte *)(iVar5 + 0x294);
  if (*_DAT_0004e21c != 0) {
    (*(code *)*_DAT_0004e220)();
  }
  *(int *)(iVar5 + 0x218) = *(int *)(iVar5 + 0x218) + 1;
  puVar2 = _DAT_0004e224;
  iVar1 = _DAT_0004e1cc;
  if ((*(ushort *)(_DAT_0004e1cc + 0x10) & 1) != 0) {
    if ((int)((uint)*(ushort *)(_DAT_0004e1cc + 0x10) << 0x1c) < 0) {
      *(short *)(iVar5 + _DAT_0004e228 + 0x1e) = *(short *)(iVar5 + _DAT_0004e228 + 0x1e) + 1;
    }
    else {
      *(short *)(iVar5 + _DAT_0004e228 + 0x1c) = *(short *)(iVar5 + _DAT_0004e228 + 0x1c) + 1;
    }
    if ((*(ushort *)(iVar1 + 0x10) & 1) != 0) {
      (*(code *)*_DAT_0004e238)(iVar5);
      (*(code *)*puVar2)(0xa7,iVar5,0);
      if ((*_DAT_0004e23c & 1) != 0) {
        (*(code *)*puVar2)(0xa8,iVar5,uVar4);
      }
      uVar3 = _DAT_0004e240;
      *(undefined4 *)(_DAT_0004e1b8 + 0xc) = _DAT_0004e240;
      *(undefined4 *)(_DAT_0004e1f4 + 0xc) = uVar3;
      *(undefined1 *)(iVar5 + 0x278) = 0;
      *(undefined1 *)(iVar5 + 0x295) = 1;
      (*(code *)*_DAT_0004e244)
                (0x11,*(undefined1 *)(iVar5 + 0x1f2),*(undefined1 *)(*(int *)(iVar5 + 0x164) + 0x1d)
                 ,0,*(undefined2 *)(iVar5 + 0x26e),*(undefined2 *)(iVar5 + 0x26c),
                 *(undefined2 *)(iVar5 + 0x270));
      goto LAB_0004e0cc;
    }
  }
  if (5 < *(ushort *)(iVar5 + 0x288)) {
    if ((*_DAT_0004e23c & 1) != 0) {
      (*(code *)*puVar2)(0xa8,iVar5,uVar4);
    }
    (*(code *)*puVar2)(0x98,iVar5,0x3e);
    (*(code *)*_DAT_0004e244)
              (0x12,*(undefined1 *)(iVar5 + 0x1f2),*(undefined1 *)(*(int *)(iVar5 + 0x164) + 0x1d),0
               ,0,0,0);
  }
LAB_0004e0cc:
  (*(code *)*_DAT_0004e248)();
  return;
}
