// 功能：QUrl：比较两个值是否相等。
// 名称：operator==
// 地址：0x4156402e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::TEMPNAMEPLACEHOLDERVALUE(QUrl const&) const */

undefined4 __thiscall QUrl::operator==(QUrl *this,QUrl *param_1)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)this;
  iVar4 = *(int *)param_1;
  if (iVar3 == 0) {
    if (iVar4 == 0) {
      return 1;
    }
    iVar3 = iVar4;
  }
  else if (iVar4 != 0) {
    iVar3 = isLocalFile(this);
    if (iVar3 == 0) {
      bVar2 = 0xff;
    }
    else {
      bVar2 = 0xf7;
    }
    if ((((((*(byte *)(*(int *)this + 0x28) ^ *(byte *)(*(int *)param_1 + 0x28)) & bVar2) == 0) &&
         (iVar3 = ::operator==((QString *)(*(int *)this + 8),(QString *)(*(int *)param_1 + 8)),
         iVar3 != 0)) &&
        (iVar3 = ::operator==((QString *)(*(int *)this + 0xc),(QString *)(*(int *)param_1 + 0xc)),
        iVar3 != 0)) &&
       ((iVar3 = ::operator==((QString *)(*(int *)this + 0x10),(QString *)(*(int *)param_1 + 0x10)),
        iVar3 != 0 &&
        (iVar3 = ::operator==((QString *)(*(int *)this + 0x14),(QString *)(*(int *)param_1 + 0x14)),
        iVar3 != 0)))) {
      if ((*(int *)(*(int *)this + 4) == *(int *)(*(int *)param_1 + 4)) &&
         ((iVar3 = ::operator==((QString *)(*(int *)this + 0x18),(QString *)(*(int *)param_1 + 0x18)
                               ), iVar3 != 0 &&
          (iVar3 = ::operator==((QString *)(*(int *)this + 0x1c),(QString *)(*(int *)param_1 + 0x1c)
                               ), iVar3 != 0)))) {
        uVar1 = ::operator==((QString *)(*(int *)this + 0x20),(QString *)(*(int *)param_1 + 0x20));
        return uVar1;
      }
    }
    return 0;
  }
  uVar1 = FUN_415667d0(iVar3);
  return uVar1;
}
