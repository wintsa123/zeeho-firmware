// 功能：QCA6125 补丁 0x4a3ca，按当前编号和 +0x10 的位段筛选记录，使用 28 位计数比较判断是否调用 0x132bc 和 0x11f4c。
// 名称：FUN_0010fa4a
// 地址：0x10fa4a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4a3ca 独立重导。绝对地址使用载荷坐标，未定型寄存器和栈参数仍需复核。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010fa4a(void)

{
  undefined1 uVar1;
  ushort uVar2;
  byte *pbVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int extraout_r1;
  undefined4 in_r3;
  int iVar7;
  uint uVar8;

  iVar6 = _DAT_0004a52c;
  pbVar3 = _DAT_0004a4f4;
  uVar8 = (uint)*(byte *)(_DAT_0004a528 + 0x18);
  uVar2 = *(ushort *)(_DAT_0004a4f4 + 0x10);
  if ((uVar2 & 1) != 0) {
    if ((((uVar2 & 0x7f) >> 5 == 0) &&
        ((_DAT_0004a530[1] & 0x60) == 0 && (*_DAT_0004a530 & 0x40) == 0)) &&
       ((uint)_DAT_0004a4f4[10] < (uint)*_DAT_0004a534)) {
      iVar7 = (uint)_DAT_0004a4f4[10] * 2;
      if ((*(byte *)(_DAT_0004a538 + iVar7) <= _DAT_0004a4f4[1]) &&
         (_DAT_0004a4f4[1] <= *(byte *)(iVar7 + _DAT_0004a538 + 1))) {
        *(ushort *)(_DAT_0004a4f4 + 0x10) = uVar2 | 8;
        *(uint *)(_DAT_0004a53c + 0x28) = *(uint *)(_DAT_0004a53c + 0x28) | 1;
        (*(code *)*_DAT_0004a540)();
        (*(code *)*_DAT_0004a544)(_DAT_0004a504,pbVar3[10] == 5);
        if (((pbVar3[10] == 5) &&
            (((*(char *)(_DAT_0004a548 + 2) < '\x01' ||
              ((*(int *)(_DAT_0004a548 + 4) != 0 && (*_DAT_0004a54c != 0)))) &&
             (-1 < (int)((uint)pbVar3[9] << 0x1b))))) &&
           ((*_DAT_0004a504 != 0 && (iVar7 = FUN_00114e5e(), iVar7 == 1)))) {
          iVar7 = uVar8 * 0xe8;
          if ((*pbVar3 >> 7 == *(byte *)(iVar7 + *_DAT_0004a550 + 0xe0)) &&
             (((iVar5 = func_0x000555d8(iVar7 + *_DAT_0004a550 + 0xda,_DAT_0004a504[0x1f] + 6,6),
               iVar5 == 0 && (pbVar3[8] == *(byte *)(iVar7 + *_DAT_0004a550 + 0xcd))) &&
              (iVar5 = func_0x000555d8(*(undefined4 *)(pbVar3 + 4),iVar7 + *_DAT_0004a550 + 0xce,6),
              iVar5 == 0)))) {
            (*(code *)*_DAT_0004a93c)(1);
            (*(code *)*_DAT_0004a940)();
            piVar4 = _DAT_0004a944;
            (*(code *)*_DAT_0004a948)(*(undefined4 *)(iVar7 + *_DAT_0004a944 + 4),4);
            *(undefined1 *)(iVar6 + 8) = 1;
            *(undefined1 *)(iVar6 + 0x16) = 1;
            iVar6 = *(int *)(*piVar4 + iVar7);
            if (iVar6 != 0) {
              func_0x00055404(*(undefined1 *)(iVar6 + 0x14),0x4c);
              (**(code **)(_DAT_0004a94c + extraout_r1 * 4))(iVar6);
              iVar6 = *piVar4;
              *(undefined1 *)(*(int *)(iVar6 + iVar7) + 0x16) =
                   *(undefined1 *)(*(int *)(iVar6 + iVar7) + 0x14);
              *(undefined1 *)(*(int *)(iVar6 + iVar7) + 0x14) = 0;
              *(undefined1 *)(*(int *)(iVar6 + iVar7) + 0x12) = 0;
              *(undefined1 *)(*(int *)(iVar6 + iVar7) + 0x13) = 0;
              *(undefined2 *)(*(int *)(iVar6 + iVar7) + 0x10) = 0;
              *(undefined4 *)(iVar6 + iVar7) = 0;
            }
            *(undefined1 *)(iVar7 + *piVar4 + 0x44) = 0;
            *(undefined4 *)(iVar7 + *piVar4 + 4) = 0;
            *(byte *)(_DAT_0004a950 + 1) = *(byte *)(_DAT_0004a950 + 1) & 0xfe;
            return;
          }
        }
        goto LAB_0004a5cc;
      }
    }
    *(undefined1 *)(_DAT_0004a52c + 8) = 0;
  }
LAB_0004a5cc:
  piVar4 = _DAT_0004a944;
  iVar7 = uVar8 * 0xe8;
  iVar6 = iVar7 + *_DAT_0004a944;
  iVar6 = (*(code *)*_DAT_0004a954)
                    (*(undefined1 *)(iVar6 + 0x46),iVar6 + 0x47,iVar6 + 0x49,(code *)*_DAT_0004a954,
                     in_r3);
  (*(code *)*_DAT_0004a958)(*(undefined1 *)(iVar7 + *piVar4 + 0x47));
  uVar1 = *(undefined1 *)(iVar7 + *piVar4 + 0x47);
  *(undefined1 *)(iVar7 + *piVar4 + 0x46) = uVar1;
  *(undefined1 *)(_DAT_0004a95c + 0x14) = uVar1;
  if (iVar6 == 0) {
    iVar6 = (*(code *)*_DAT_0004a968)(*(undefined4 *)(_DAT_0004a964 + 4));
    if (_DAT_0004a96c < ((iVar6 + 4) - *(int *)(iVar7 + *piVar4 + 0x28) & 0xfffffffU)) {
      return;
    }
  }
  else {
    (*(code *)*_DAT_0004a960)(uVar8);
  }
  (*(code *)*_DAT_0004a93c)(1);
  return;
}
