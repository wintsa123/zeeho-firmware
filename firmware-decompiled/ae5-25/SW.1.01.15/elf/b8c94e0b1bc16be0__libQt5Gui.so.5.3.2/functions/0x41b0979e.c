// 功能：QFont：比较两个值是否相等。
// 名称：operator==
// 地址：0x41b0979e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::TEMPNAMEPLACEHOLDERVALUE(QFont const&) const */

bool __thiscall QFont::operator==(QFont *this,QFont *param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;

  iVar5 = *(int *)param_1;
  iVar4 = *(int *)this;
  if (iVar5 == iVar4) {
    return true;
  }
  if ((((((*(float *)(iVar5 + 0x14) == *(float *)(iVar4 + 0x14)) &&
         (bVar1 = *(byte *)(iVar4 + 0x1b) ^ *(byte *)(iVar5 + 0x1b), (bVar1 & 0x7f) == 0)) &&
        (((*(byte *)(iVar5 + 0x1c) ^ *(byte *)(iVar4 + 0x1c)) & 3) == 0)) &&
       ((((*(ushort *)(iVar5 + 0x1c) ^ *(ushort *)(iVar4 + 0x1c)) & 0x3ffc) == 0 &&
        (((*(uint *)(iVar5 + 0x18) ^ *(uint *)(iVar4 + 0x18)) & 0xffffff) == 0)))) &&
      ((-1 < (int)((uint)(*(byte *)(iVar5 + 0x1e) ^ *(byte *)(iVar4 + 0x1e)) << 0x1f) &&
       ((-1 < (int)((uint)bVar1 << 0x18) &&
        (iVar3 = ::operator==((QString *)(iVar5 + 4),(QString *)(iVar4 + 4)), iVar3 != 0)))))) &&
     ((*(int *)(*(int *)(iVar5 + 8) + 4) == 0 ||
      ((*(int *)(*(int *)(iVar4 + 8) + 4) == 0 ||
       (iVar3 = ::operator==((QString *)(iVar5 + 8),(QString *)(iVar4 + 8)), iVar3 != 0)))))) {
    bVar6 = ((*(byte *)(iVar5 + 0x1d) ^ *(byte *)(iVar4 + 0x1d)) & 0xc0) == 0;
  }
  else {
    bVar6 = false;
  }
  if (*(char *)(iVar5 + 0x20) == '\0') {
    if (!bVar6) {
      return false;
    }
    if (*(char *)(iVar4 + 0x20) != '\0') {
      return false;
    }
  }
  else {
    if (!bVar6) {
      return false;
    }
    if (*(char *)(iVar4 + 0x20) == '\0') {
      return false;
    }
    if (*(int *)(iVar5 + 0x24) != *(int *)(iVar4 + 0x24)) {
      return false;
    }
    if (*(int *)(iVar5 + 0x28) != *(int *)(iVar4 + 0x28)) {
      return false;
    }
  }
  iVar5 = *(int *)param_1;
  iVar4 = *(int *)this;
  if ((*(float *)(iVar5 + 0x10) != *(float *)(iVar4 + 0x10)) ||
     (bVar1 = *(byte *)(iVar5 + 0x38) ^ *(byte *)(iVar4 + 0x38), (bVar1 & 0xfe) != 0)) {
    return false;
  }
  bVar2 = *(byte *)(iVar5 + 0x39) ^ *(byte *)(iVar4 + 0x39);
  if ((bVar2 & 1) != 0) {
    return (bool)(bVar1 & 0xfe);
  }
  if (*(int *)(iVar5 + 0x3c) == *(int *)(iVar4 + 0x3c)) {
    return *(int *)(iVar5 + 0x40) == *(int *)(iVar4 + 0x40);
  }
  return (bool)(bVar2 & 1);
}
