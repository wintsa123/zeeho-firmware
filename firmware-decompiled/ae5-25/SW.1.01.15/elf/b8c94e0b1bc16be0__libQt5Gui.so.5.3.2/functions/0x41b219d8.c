// 功能：QTextLayout：创建 Line。
// 名称：createLine
// 地址：0x41b219d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::createLine() */

void QTextLayout::createLine(void)

{
  int *in_r0;
  int *in_r1;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_44;
  int *piStack_40;
  int local_24;
  uint local_1c;

  piVar1 = (int *)*in_r1;
  if ((*(byte *)(piVar1[0x17] + 0x30) & 6) == 4) goto LAB_41b219f2;
  iVar2 = *piVar1;
  iVar5 = *(int *)(iVar2 + 4);
  if (iVar5 == 0) {
    iVar2 = 0;
  }
  else {
    iVar4 = iVar5 + -1;
    if (*(int *)(iVar2 + iVar4 * 0x2c + *(int *)(iVar2 + 0xc) + 0x28) << 4 < 0) {
      local_44 = iVar4;
      piStack_40 = piVar1;
      QTextLine::setNumColumns((int)&local_44);
    }
    piVar1 = (int *)*in_r1;
    if (iVar5 < 1) {
      iVar2 = 0;
    }
    else {
      iVar2 = *piVar1 + iVar4 * 0x2c + *(int *)(*piVar1 + 0xc);
      iVar2 = ((*(int *)(iVar2 + 0x28) << 4) >> 4) + *(int *)(iVar2 + 0x20) +
              (uint)*(ushort *)(iVar2 + 0x24);
    }
    iVar3 = *(int *)(piVar1[0x17] + 0x34);
    if (*(int *)(iVar3 + 4) <= iVar2) {
      if ((*(uint *)(iVar4 * 0x2c + *piVar1 + *(int *)(*piVar1 + 0xc) + 0x28) & 0xfffffff) != 0) {
        if (*(short *)(iVar3 + (*(int *)(iVar3 + 4) + -1) * 2 + *(int *)(iVar3 + 0xc)) == 0x2028)
        goto LAB_41b21a7e;
      }
LAB_41b219f2:
      iVar2 = 0;
      *in_r0 = 0;
      goto LAB_41b219f6;
    }
  }
LAB_41b21a7e:
  FUN_41b22784(&local_44);
  local_1c = local_1c & 0xc0000000 | 0xfffffff;
  local_24 = iVar2;
  FUN_41b228d2(*in_r1,&local_44);
  iVar2 = *in_r1;
  *in_r0 = iVar5;
LAB_41b219f6:
  in_r0[1] = iVar2;
  return;
}
