// 功能：QVariant：执行赋值操作。
// 名称：operator=
// 地址：0x415b3d9a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::TEMPNAMEPLACEHOLDERVALUE(QVariant const&) */

QVariant * __thiscall QVariant::operator=(QVariant *this,QVariant *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *pcVar3;

  if (this != param_1) {
    clear(this);
    if ((int)((uint)(byte)param_1[0xb] << 0x19) < 0) {
      FUN_414f55b6(*(int *)param_1 + 4);
    }
    else if (7 < (*(uint *)(param_1 + 8) & 0x3fffffff)) {
      *(uint *)(this + 8) = *(uint *)(this + 8) & 0xc0000000 | *(uint *)(param_1 + 8) & 0x3fffffff;
      puVar1 = (undefined4 *)FUN_415b1d30();
      pcVar3 = (code *)*puVar1;
      uVar2 = constData(param_1);
      (*pcVar3)(this,uVar2);
      this[0xb] = (QVariant)((byte)this[0xb] & 0x7f | (byte)param_1[0xb] & 0x80);
      return this;
    }
    *(undefined4 *)this = *(undefined4 *)param_1;
    *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  }
  return this;
}
