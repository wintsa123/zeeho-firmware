// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040fdf8
// 地址：0x40fdf8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040fdf8(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  undefined4 uVar8;

  pcVar6 = (code *)0x0;
  iVar5 = *param_1;
  iVar1 = iVar5 + 0x180;
  iVar2 = (*_DAT_50f40001)(iVar1,iVar5);
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0x1e6) == '\x0e')) {
    *(undefined1 *)((uint)*(byte *)(iVar5 + 0x1f2) * 0x50 + -0x7a23ffbc) = 2;
    if ((DAT_5b1c0003 == '\x01') && (*(char *)(*(int *)(iVar5 + 0x164) + 0x1d) == '\x01')) {
      (*_DAT_5b1c0000)(*(undefined1 *)(iVar5 + 0x294),0xb,*(undefined1 *)(iVar5 + 0x1f2));
    }
    (*_DAT_50600001)(iVar5,0xb);
    return;
  }
  *(short *)(iVar5 + 0x170) = *(short *)(iVar5 + 0x26e) << 4;
  (*_DAT_48d80001)(0x15,*(undefined1 *)(iVar5 + 0x294));
  (*_DAT_0e4c0001)(1,iVar5);
  uVar4 = (uint)*(byte *)(param_1[1] + 6);
  if (uVar4 != 0xff) {
    pcVar6 = _DAT_5b2c0000 + uVar4 * 0x34 + 0x26;
  }
  (*_DAT_5b2c0000)(*(undefined1 *)(iVar5 + 0x28c),iVar1,iVar5,0,param_1[1],pcVar6);
  (*_DAT_3b580001)();
  (*_DAT_49c40001)(0x7500001,*(undefined1 *)(iVar5 + 0x1f2));
  (*_DAT_48240001)();
  (*_DAT_3b400001)();
  iVar2 = (*_DAT_3b400001)();
  if (iVar2 << 0x1e < 0) {
    if (*(char *)(*(int *)(iVar5 + 0x164) + 0x1d) == '\0') {
      (*_DAT_85dc0001)(0x6f,iVar5,0);
    }
    else {
      (*_DAT_85dc0001)(0x72,iVar5,0);
    }
  }
  if ((_DAT_aa440011 & 1) != 0) {
    (*_DAT_85dc0001)(0x6f,iVar5,0);
  }
  if (_DAT_9b2c0035 != 0) {
    uVar8 = 0x3b0c0001;
    iVar2 = _DAT_9b2c0035;
    do {
      iVar7 = *(int *)(iVar2 + -4);
      iVar3 = (*_DAT_178c0001)(*(undefined1 *)(iVar5 + 0x28c),*(undefined1 *)(iVar2 + 5),iVar1,
                               iVar2 + 6);
      if (iVar3 != 0) {
        (*_DAT_17780001)(uVar8,iVar2);
        (*_DAT_17780001)(iVar2);
      }
      iVar2 = iVar7;
    } while (iVar7 != 0);
  }
  FUN_004149fe((uint)*(byte *)(*param_1 + 0x1f2),
               *(undefined1 *)((uint)*(byte *)(*param_1 + 0x1f2) * 0x50 + 0x21c0042));
  return;
}
