// 功能：Json::Value::asDouble：将 null、整数、无符号整数、double、布尔转换为 double；非数值类型抛出 LogicError "Value is not convertible to double."。
// 名称：asDouble
// 地址：0x7418c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::asDouble() const */

undefined4 __thiscall Json::Value::asDouble(Value *this)

{
  undefined4 uVar1;
  uint uVar2;
  uint in_fpscr;
  double dVar3;
  double dVar4;
  undefined1 *local_f0 [2];
  undefined1 auStack_e8 [16];
  ostream aoStack_d8 [204];

  uVar1 = type(this);
  switch(uVar1) {
  case 0:
    return 0;
  case 1:
    uVar1 = __aeabi_l2d(*(undefined4 *)this,*(undefined4 *)(this + 4));
    return uVar1;
  case 2:
    uVar2 = *(uint *)this;
    dVar4 = (double)__aeabi_l2d((uint)((*(uint *)(this + 4) & 1) != 0) << 0x1f | uVar2 >> 1,
                                *(uint *)(this + 4) >> 1);
    dVar3 = (double)VectorSignedToFloat(uVar2 & 1,(byte)(in_fpscr >> 0x16) & 3);
    return SUB84(dVar4 + dVar4 + dVar3,0);
  case 3:
    return (int)*(undefined8 *)this;
  case 5:
    return 0;
  }
  std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_d8,0x10);
  std::operator<<(aoStack_d8,"Value is not convertible to double.");
  std::__cxx11::stringbuf::str();
  throwLogicError((string *)local_f0);
  if (local_f0[0] != auStack_e8) {
    operator_delete(local_f0[0]);
  }
  std::__cxx11::ostringstream::~ostringstream((ostringstream *)aoStack_d8);
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}
