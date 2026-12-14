// 功能：实现 asDouble：处理相关业务逻辑；调用 Json::Value::asDouble、__aeabi_l2d、VectorSignedToFloat、std::__cxx11::ostringstream::ostringstream、std::__cxx11::stringbuf::str，使用字符串 "Value is not convertible to double."，按多分支选择处理路径，返回处理结果。
// 名称：asDouble
// 地址：0x179924
// 组件：libECSDK.so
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

  switch(this[8]) {
  case (Value)0x0:
    return 0;
  case (Value)0x1:
    uVar1 = __aeabi_l2d(*(undefined4 *)this,*(undefined4 *)(this + 4));
    return uVar1;
  case (Value)0x2:
    uVar2 = *(uint *)this;
    dVar4 = (double)__aeabi_l2d((uint)((*(uint *)(this + 4) & 1) != 0) << 0x1f | uVar2 >> 1,
                                *(uint *)(this + 4) >> 1);
    dVar3 = (double)VectorSignedToFloat(uVar2 & 1,(byte)(in_fpscr >> 0x16) & 3);
    return SUB84(dVar4 + dVar4 + dVar3,0);
  case (Value)0x3:
    return (int)*(undefined8 *)this;
  case (Value)0x5:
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
