// 功能：构造 QVariant 对象。
// 名称：QVariant
// 地址：0x415b20c2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::QVariant(int, void const*, unsigned int) */

QVariant * __thiscall QVariant::QVariant(QVariant *this,int param_1,void *param_2,uint param_3)

{
  undefined4 uVar1;

  *(undefined4 *)(this + 8) = 0x80000000;
  *(undefined4 *)this = 0;
  if (param_3 == 0) {
    create(this,param_1,param_2);
  }
  else {
    uVar1 = *(undefined4 *)param_2;
    *(uint *)(this + 8) = param_1 & 0x3fffffffU | 0x80000000;
    *(undefined4 *)this = uVar1;
  }
  this[0xb] = (QVariant)((byte)this[0xb] & 0x7f);
  return this;
}
