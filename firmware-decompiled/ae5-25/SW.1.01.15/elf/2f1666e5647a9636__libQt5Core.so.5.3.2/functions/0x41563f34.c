// 功能：QUrl：比较两个值的先后次序。
// 名称：operator<
// 地址：0x41563f34
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::TEMPNAMEPLACEHOLDERVALUE(QUrl const&) const */

uint __thiscall QUrl::operator<(QUrl *this,QUrl *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  uVar2 = *(uint *)param_1;
  if (*(int *)this == 0) {
    if (uVar2 != 0) {
      uVar2 = FUN_415667d0();
      uVar2 = (uVar2 ^ 1) & 0xff;
    }
  }
  else if (uVar2 != 0) {
    uVar2 = QString::compare((QString *)(*(int *)this + 8),uVar2 + 8,1);
    if ((((uVar2 == 0) &&
         (uVar2 = QString::compare((QString *)(*(int *)this + 0xc),*(int *)param_1 + 0xc,1),
         uVar2 == 0)) &&
        (uVar2 = QString::compare((QString *)(*(int *)this + 0x10),*(int *)param_1 + 0x10,1),
        uVar2 == 0)) &&
       (uVar2 = QString::compare((QString *)(*(int *)this + 0x14),*(int *)param_1 + 0x14,1),
       uVar2 == 0)) {
      iVar3 = *(int *)(*(int *)this + 4);
      iVar4 = *(int *)(*(int *)param_1 + 4);
      if (iVar3 != iVar4) {
        return (uint)(iVar3 < iVar4);
      }
      uVar2 = QString::compare((QString *)(*(int *)this + 0x18),*(int *)param_1 + 0x18,1);
      if (uVar2 == 0) {
        uVar2 = -((int)((uint)*(byte *)(*(int *)param_1 + 0x28) << 0x19) >> 0x1f);
        if (-((int)((uint)*(byte *)(*(int *)this + 0x28) << 0x19) >> 0x1f) != uVar2) {
          return uVar2;
        }
        uVar2 = QString::compare((QString *)(*(int *)this + 0x1c),*(int *)param_1 + 0x1c,1);
        if (uVar2 == 0) {
          bVar1 = *(byte *)(*(int *)param_1 + 0x28);
          if (*(byte *)(*(int *)this + 0x28) >> 7 != bVar1 >> 7) {
            return (uint)(bVar1 >> 7);
          }
          uVar2 = QString::compare((QString *)(*(int *)this + 0x20),*(int *)param_1 + 0x20,1);
        }
      }
    }
    uVar2 = uVar2 >> 0x1f;
  }
  return uVar2;
}
