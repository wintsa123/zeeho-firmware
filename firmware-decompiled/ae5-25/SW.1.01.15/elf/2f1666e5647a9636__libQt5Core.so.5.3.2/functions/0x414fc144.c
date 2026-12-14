// 功能：实现 rehash：构造异常对象并抛出异常；调用 QHashData::rehash、operator_new__、__cxa_throw_bad_array_new_length、__aeabi_uidivmod、operator_delete__，操作全局量 DAT_415e2658，根据条件分支处理，包含循环遍历。
// 名称：rehash
// 地址：0x414fc144
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHashData::rehash(int) */

void __thiscall QHashData::rehash(QHashData *this,int param_1)

{
  int extraout_r1;
  QHashData *pQVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  QHashData *pQVar6;
  QHashData *pQVar7;
  undefined4 *unaff_r7;
  QHashData *pQVar8;
  void *pvVar9;
  bool bVar10;

  if (param_1 < 0) {
    uVar5 = 0;
    iVar3 = -param_1;
    for (iVar2 = iVar3; iVar2 != 1; iVar2 = iVar2 >> 1) {
      uVar5 = uVar5 + 1;
    }
    if ((int)uVar5 < 0x20) {
      iVar2 = (1 << (uVar5 & 0xff)) + (uint)(byte)(&DAT_415e2658)[uVar5];
      bVar10 = -iVar2 != param_1;
      param_1 = uVar5;
      if (bVar10 && iVar2 <= iVar3) {
        param_1 = uVar5 + 1;
      }
    }
    else {
      param_1 = 0x1f;
    }
    if (param_1 < 4) {
      param_1 = 4;
    }
    *(short *)(this + 0x14) = (short)param_1;
    for (; (int)((uint)(byte)(&DAT_415e2658)[param_1] + (1 << (param_1 & 0xffU))) <
           *(int *)(this + 0xc) >> 1; param_1 = param_1 + 1) {
    }
  }
  else if (param_1 < 4) {
    param_1 = 4;
  }
  if (*(short *)(this + 0x16) != param_1) {
    iVar3 = *(int *)(this + 0x18);
    pvVar9 = *(void **)(this + 4);
    uVar5 = (1 << (param_1 & 0xffU)) + (uint)(byte)(&DAT_415e2658)[param_1];
    if (uVar5 < 0x1fffffff) {
      unaff_r7 = operator_new__(uVar5 * 4);
      *(short *)(this + 0x16) = (short)param_1;
      *(uint *)(this + 0x18) = uVar5;
      *(undefined4 **)(this + 4) = unaff_r7;
      for (puVar4 = unaff_r7; puVar4 != unaff_r7 + uVar5; puVar4 = puVar4 + 1) {
        *puVar4 = this;
      }
    }
    else {
      __cxa_throw_bad_array_new_length();
    }
    for (iVar2 = 0; iVar2 < iVar3; iVar2 = iVar2 + 1) {
      pQVar8 = *(QHashData **)((int)pvVar9 + iVar2 * 4);
      while (pQVar8 != this) {
        pQVar7 = pQVar8;
        do {
          pQVar6 = pQVar7;
          pQVar7 = *(QHashData **)pQVar6;
          if (pQVar7 == this) break;
        } while (*(int *)(pQVar7 + 4) == *(int *)(pQVar8 + 4));
        __aeabi_uidivmod(*(int *)(pQVar8 + 4),uVar5);
        pQVar1 = (QHashData *)(unaff_r7 + extraout_r1);
        while (*(QHashData **)pQVar1 != this) {
          pQVar1 = *(QHashData **)pQVar1;
        }
        *(QHashData **)pQVar6 = this;
        *(QHashData **)pQVar1 = pQVar8;
        pQVar8 = pQVar7;
      }
    }
    if (pvVar9 != (void *)0x0) {
      operator_delete__(pvVar9);
      return;
    }
  }
  return;
}
