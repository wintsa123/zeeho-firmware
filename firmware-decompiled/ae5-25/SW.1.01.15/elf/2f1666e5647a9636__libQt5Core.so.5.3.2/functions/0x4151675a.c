// 功能：实现 isoOffsetFormat：转换、编码或序列化数据；调用 QTimeZonePrivate::isoOffsetFormat、__aeabi_idiv、QString::fromUtf8_helper、QString::arg、__aeabi_idivmod，根据条件分支处理，返回处理结果。
// 名称：isoOffsetFormat
// 地址：0x4151675a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZonePrivate::isoOffsetFormat(int) */

QTimeZonePrivate * __thiscall QTimeZonePrivate::isoOffsetFormat(QTimeZonePrivate *this,int param_1)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  undefined4 uVar3;
  undefined4 in_stack_ffffffc0;
  undefined2 uVar4;
  char acStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [8];

  uVar4 = (undefined2)((uint)in_stack_ffffffc0 >> 0x10);
  iVar1 = __aeabi_idiv(param_1,0x3c);
  QString::fromUtf8_helper(acStack_2c,0x4164a8b8);
  if (param_1 < -0x3b) {
    uVar3 = 0x2d;
  }
  else {
    uVar3 = 0x2b;
  }
  QString::arg(auStack_28,acStack_2c,uVar3,0,CONCAT22(uVar4,0x20));
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  iVar2 = __aeabi_idiv(iVar1,0x3c);
  QString::arg(auStack_24,auStack_28,iVar2,iVar2 >> 0x1f,2,10,0x30);
  __aeabi_idivmod(iVar1,0x3c);
  QString::arg(this,auStack_24,extraout_r1,extraout_r1 >> 0x1f,2,10,0x30);
  FUN_414d7bdc(auStack_24);
  FUN_414d7bdc(auStack_28);
  FUN_414d7bdc(acStack_2c);
  return this;
}
