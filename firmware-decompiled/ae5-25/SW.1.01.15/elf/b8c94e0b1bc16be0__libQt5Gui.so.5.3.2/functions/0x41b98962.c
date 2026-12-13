// 功能：QPen：比较两个值是否相等。
// 名称：operator==
// 地址：0x41b98962
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPen::TEMPNAMEPLACEHOLDERVALUE(QPen const&) const */

bool __thiscall QPen::operator==(QPen *this,QPen *param_1)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;

  iVar6 = *(int *)this;
  iVar7 = *(int *)param_1;
  if (iVar6 == iVar7) {
    return true;
  }
  if (*(int *)(iVar7 + 0xc) != *(int *)(iVar6 + 0xc)) {
    return false;
  }
  if (*(int *)(iVar7 + 0x10) != *(int *)(iVar6 + 0x10)) {
    return false;
  }
  if (*(int *)(iVar7 + 0x14) != *(int *)(iVar6 + 0x14)) {
    return false;
  }
  if (*(float *)(iVar7 + 4) != *(float *)(iVar6 + 4)) {
    return false;
  }
  if (*(float *)(iVar7 + 0x20) != *(float *)(iVar6 + 0x20)) {
    return false;
  }
  if (*(int *)(iVar7 + 0xc) == 6) {
    iVar1 = FUN_41b98718(*(undefined4 *)(iVar7 + 0x1c),*(undefined4 *)(iVar6 + 0x1c));
    if (iVar1 == 0) {
      return false;
    }
    iVar1 = *(int *)(iVar7 + 0x18);
    iVar4 = *(int *)(iVar6 + 0x18);
    if (*(int *)(iVar1 + 4) != *(int *)(iVar4 + 4)) {
      return false;
    }
    if (iVar1 != iVar4) {
      pfVar3 = (float *)(iVar1 + *(int *)(iVar1 + 0xc));
      pfVar2 = pfVar3 + *(int *)(iVar1 + 4);
      pfVar5 = (float *)(iVar4 + *(int *)(iVar4 + 0xc) + *(int *)(iVar4 + 4) * 4);
      while (pfVar3 != pfVar2) {
        pfVar2 = pfVar2 + -1;
        pfVar5 = pfVar5 + -1;
        if (*pfVar2 != *pfVar5) {
          return false;
        }
      }
    }
  }
  iVar1 = QBrush::operator==((QBrush *)(iVar7 + 8),(QBrush *)(iVar6 + 8));
  if (iVar1 == 0) {
    return false;
  }
  return ((*(byte *)(iVar7 + 0x24) ^ *(byte *)(iVar6 + 0x24)) & 3) == 0;
}
