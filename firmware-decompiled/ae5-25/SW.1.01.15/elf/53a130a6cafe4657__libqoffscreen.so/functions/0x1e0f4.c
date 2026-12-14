// 功能：实现 cloneWithSize：复制、移动或整理数据；调用 QFontEngineFT::cloneWithSize、FUN_00019cc2、FUN_0001e92c、operator_new、QFontEngineFT，根据条件分支处理，返回处理结果。
// 名称：cloneWithSize
// 地址：0x1e0f4
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::cloneWithSize(float) const */

QFontEngineFT * __thiscall QFontEngineFT::cloneWithSize(QFontEngineFT *this,float param_1)

{
  QFontEngineFT *this_00;
  int iVar1;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 auStack_38 [4];
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  QFontEngineFT local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_40 = *(undefined4 *)(this + 0xc);
  FUN_00019cc2();
  local_3c = *(undefined4 *)(this + 0x10);
  FUN_00019cc2();
  FUN_0001e92c(auStack_38,this + 0x14);
  local_34 = *(undefined4 *)(this + 0x18);
  local_2c = *(undefined4 *)(this + 0x20);
  local_24 = this[0x28];
  local_28 = *(undefined4 *)(this + 0x24);
  local_20 = *(undefined4 *)(this + 0x2c);
  local_1c = *(undefined4 *)(this + 0x30);
  local_30 = param_1;
  this_00 = operator_new(0x528);
  QFontEngineFT(this_00,(QFontDef *)&local_40);
  iVar1 = initFromFontEngine(this_00,this);
  if (iVar1 == 0) {
    (**(code **)(*(int *)this_00 + 4))(this_00);
    this_00 = (QFontEngineFT *)0x0;
  }
  FUN_0001ae34(auStack_38);
  FUN_0001adaa(&local_3c);
  FUN_0001adaa(&local_40);
  return this_00;
}
