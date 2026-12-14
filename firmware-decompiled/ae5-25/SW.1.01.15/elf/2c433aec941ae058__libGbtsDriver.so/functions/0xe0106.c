// 功能：QCA6574 补丁 0x2048a，读取多组半字参数并结合前序计算结果决定调整方式，符合通知条件时提交 0x10000 事件。
// 名称：FUN_000e0106
// 地址：0xe0106
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6574 补丁 0x2048a 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e0106(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
  ushort uVar10;
  int iVar11;
  int iVar12;

  iVar11 = *(int *)(*(int *)(param_1 + 0x110) + 0x30);
  uVar7 = FUN_000dffb4(*(int *)(param_1 + 0x78),*(undefined1 *)(*(int *)(param_1 + 0x78) + 0xad),
                       param_3,param_4,param_4);
  uVar1 = *(ushort *)(iVar11 + 10);
  uVar2 = *(ushort *)(iVar11 + 0x16);
  uVar3 = *(ushort *)(iVar11 + 0xc);
  uVar8 = (uint)*(ushort *)(iVar11 + 0xe) + (uint)*(ushort *)(iVar11 + 0x10) + 0x1cf;
  uVar4 = *(ushort *)(iVar11 + 0x18);
  if (uVar7 == 2) {
    if (uVar8 <= _DAT_00020688) {
      return;
    }
    uVar5 = 0x1b;
    *(undefined2 *)(iVar11 + 2) = 0x1b;
    *(undefined2 *)(iVar11 + 0xe) = 0x148;
    *(undefined2 *)(iVar11 + 4) = 0x1b;
    *(undefined2 *)(iVar11 + 0x10) = 0x148;
  }
  else {
    param_2 = param_2 * 4;
    iVar12 = param_2 + _DAT_0002055c;
    if (uVar7 == 4) {
      if (uVar8 + _DAT_0002068c < _DAT_00020690) {
        return;
      }
      uVar5 = *(ushort *)(_DAT_0002055c + param_2);
      if (0x70 < uVar5) {
        uVar5 = 0x70;
      }
      *(ushort *)(iVar11 + 2) = uVar5;
      uVar5 = *(ushort *)(iVar12 + 2);
      if (0x3f0 < uVar5) {
        uVar5 = 0x3f0;
      }
      *(ushort *)(iVar11 + 0xe) = uVar5;
      uVar5 = 0x70;
      *(undefined2 *)(iVar11 + 4) = 0x70;
      *(undefined2 *)(iVar11 + 0x10) = 0x3f0;
    }
    else {
      if (uVar7 < 6) {
        return;
      }
      if (_DAT_00020560 <= uVar8) {
        return;
      }
      uVar5 = *(ushort *)(_DAT_0002055c + param_2);
      if (0x7b < uVar5) {
        uVar5 = 0x7b;
      }
      *(ushort *)(iVar11 + 2) = uVar5;
      uVar5 = *(ushort *)(iVar12 + 2);
      if (0x448 < uVar5) {
        uVar5 = 0x448;
      }
      *(ushort *)(iVar11 + 0xe) = uVar5;
      uVar5 = 0x7b;
      *(undefined2 *)(iVar11 + 4) = 0x7b;
      *(undefined2 *)(iVar11 + 0x10) = 0x448;
    }
  }
  if (*(ushort *)(iVar11 + 6) <= uVar5) {
    uVar5 = *(ushort *)(iVar11 + 6);
  }
  *(ushort *)(iVar11 + 0xc) = uVar5;
  uVar9 = *(ushort *)(iVar11 + 2);
  if (*(ushort *)(iVar11 + 8) <= *(ushort *)(iVar11 + 2)) {
    uVar9 = *(ushort *)(iVar11 + 8);
  }
  *(ushort *)(iVar11 + 10) = uVar9;
  uVar6 = *(ushort *)(iVar11 + 0xe);
  if (*(ushort *)(iVar11 + 0x14) <= *(ushort *)(iVar11 + 0xe)) {
    uVar6 = *(ushort *)(iVar11 + 0x14);
  }
  *(ushort *)(iVar11 + 0x16) = uVar6;
  uVar10 = *(ushort *)(iVar11 + 0x12);
  if (*(ushort *)(iVar11 + 0x10) < *(ushort *)(iVar11 + 0x12)) {
    uVar10 = *(ushort *)(iVar11 + 0x10);
  }
  *(ushort *)(iVar11 + 0x18) = uVar10;
  if ((((uVar9 != uVar1) && (uVar6 != uVar2)) && (uVar5 != uVar3)) &&
     ((uVar10 != uVar4 && ((*(code *)*_DAT_00020678)(param_1), *_DAT_0002067c != 0)))) {
    (*(code *)*_DAT_00020684)(*_DAT_00020680,0x10000);
  }
  return;
}
