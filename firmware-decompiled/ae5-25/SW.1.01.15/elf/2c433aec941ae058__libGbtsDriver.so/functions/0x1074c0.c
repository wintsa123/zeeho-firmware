// 功能：QCA6125 补丁 0x41e40，依据编号定位八字节对象项，对类型 3 进一步检查 +0x1e6 和 +0x276 等状态并更新六字节记录。
// 名称：FUN_001074c0
// 地址：0x1074c0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x41e40 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001074c0(byte *param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  uint *puVar3;
  undefined4 *puVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined2 uVar9;
  uint uVar10;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;

  iStack_1c = param_2 * 8;
  iStack_18 = iStack_1c + _DAT_00041fe8;
  if (*(char *)(iStack_18 + 4) == '\x03') {
    iVar8 = *(int *)(_DAT_00041fe8 + iStack_1c);
    uStack_28 = iVar8 + 0x1e0;
    if (*(char *)(iVar8 + 0x1e6) == '\x0e') {
      if (*(ushort *)(iVar8 + 0x276) == 0) {
        uVar5 = (ushort)*(byte *)(iVar8 + 0x2d6);
        if (*(byte *)(iVar8 + 0x2d6) == 0) {
          uVar5 = 1;
        }
        *(ushort *)(param_1 + (uint)*param_1 * 6) = uVar5;
      }
      else {
        uVar10 = (*(ushort *)(iVar8 + 0x276) & 0x1ff) >> 1;
        uVar7 = func_0x00055404((uint)*(byte *)(_DAT_00041ff0 + 0xb) *
                                (uint)*(ushort *)(iVar8 + 0x26c),100);
        if (uVar7 < uVar10) {
          uVar10 = uVar7 & 0xff;
        }
        uVar9 = (undefined2)uVar10;
        if (uVar10 == 0) {
          uVar9 = 1;
        }
        *(undefined2 *)(param_1 + (uint)*param_1 * 6) = uVar9;
      }
      if (((1 < *(byte *)(iVar8 + 0x27d)) || (1 < *(byte *)(iVar8 + 0x27e))) &&
         (bVar1 = *param_1, *(ushort *)(param_1 + (uint)bVar1 * 6) < 3)) {
        (param_1 + (uint)bVar1 * 6)[0] = 3;
        (param_1 + (uint)bVar1 * 6)[1] = 0;
      }
      iVar6 = (*(code *)*_DAT_00041ff8)(*(undefined4 *)(iVar8 + 0x164),*_DAT_00041ff4);
      if (iVar6 == 0) {
        *(short *)(param_1 + (uint)*param_1 * 6) = *(short *)(param_1 + (uint)*param_1 * 6) + 1;
      }
      *(char *)(iVar8 + 0x216) = (char)*(undefined2 *)(param_1 + (uint)*param_1 * 6);
      *(char *)(iVar8 + 0x217) = (char)*(undefined2 *)(iVar8 + 0x276);
      puVar3 = _DAT_00041fd0;
      *_DAT_00041fd0 = (uint)*(byte *)(uStack_28 + 0x12);
      puVar3[1] = *(uint *)(iVar8 + 0xf8);
      puVar4 = _DAT_00041fd8;
      puVar3[2] = (uint)*(ushort *)(param_1 + (uint)*param_1 * 6 + -4);
      uStack_20 = 0;
      uStack_24 = _DAT_00041ffc;
      uStack_28 = 0xc;
      (*(code *)*puVar4)(_DAT_00042000,1,0,_DAT_00041fd0);
    }
    else if ((((~*(byte *)(_DAT_00041fec + 0x10) & 0x82) == 0) &&
             (*(int *)(_DAT_00042004 + 0x74) == iVar8)) && (*(short *)(iVar8 + 0x26c) != 0)) {
      iVar6 = (*(code *)*_DAT_00042008)();
      uStack_28 = *(uint *)(iVar8 + 0xf8);
      uStack_24 = (uint)uStack_24._2_2_ << 0x10;
      if ((iVar6 - uStack_28 & 0xfffffff) <= _DAT_0004200c) {
        uVar5 = *(ushort *)(iVar8 + 0x26c);
        iVar6 = func_0x00055404(iVar6 - uStack_28 & 0xfffffff,(uint)uVar5);
        uStack_28 = uStack_28 + iVar6 * (uint)uVar5 & 0xfffffff;
      }
      (*(code *)*_DAT_00042010)(&uStack_28,*(int *)(iVar8 + 0x164) + 0x14);
      (*(code *)*_DAT_00042014)(&uStack_28,*_DAT_00041ff4 + 0x14);
      *(undefined2 *)(param_1 + (uint)*param_1 * 6 + 4) = *(undefined2 *)(iVar8 + 0x26c);
      uVar7 = (*(code *)*_DAT_00042300)(uStack_28,(*(ushort *)(iVar8 + 0x26c) & 0x7fff) << 1);
      *(short *)(param_1 + (uint)*param_1 * 6 + 2) = (short)((uVar7 & 0x1ffff) >> 1);
      bVar1 = *param_1;
      (param_1 + (uint)bVar1 * 6 + 6)[0] = 1;
      (param_1 + (uint)bVar1 * 6 + 6)[1] = 0;
      *param_1 = *param_1 + 1;
    }
  }
  if (((*param_1 != 0) && (*(char *)(iStack_18 + 4) == '\x02')) &&
     (*(int *)(*(int *)(_DAT_00042304 + iStack_1c) + 8) != 0)) {
    iVar8 = *(int *)(*(int *)(*(int *)(_DAT_00042304 + iStack_1c) + 0x14) + 0x300);
    uVar7 = (uint)(byte)(*param_1 - 1);
    if (iVar8 << 5 < 0) {
      *(short *)(param_1 + uVar7 * 6 + 6) = *(short *)(param_1 + uVar7 * 6 + 6) + 1;
    }
    else if (iVar8 << 4 < 0) {
      sVar2 = *(short *)(param_1 + uVar7 * 6 + 2);
      if (sVar2 == 0) {
        sVar2 = *(short *)(param_1 + uVar7 * 6 + 4);
      }
      *(short *)(param_1 + uVar7 * 6 + 2) = sVar2 + -1;
      return;
    }
  }
  return;
}
