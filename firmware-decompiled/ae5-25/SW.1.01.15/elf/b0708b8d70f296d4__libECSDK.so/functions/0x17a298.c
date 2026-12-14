// 功能：实现 asUInt：处理相关业务逻辑；调用 Json::Value::asUInt、isUInt、std::__cxx11::ostringstream::ostringstream、std::__cxx11::stringbuf::str、throwLogicError，使用字符串 "LargestInt out of UInt range"，并访问全局量 LAB_0017a340，按多分支选择处理路径。
// 名称：asUInt
// 地址：0x17a298
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::asUInt() const */

uint __thiscall Json::Value::asUInt(Value *this)

{
  int iVar1;
  double dVar2;
  undefined1 *local_f0 [2];
  undefined1 auStack_e8 [16];
  ostream aoStack_d8 [204];

  switch(this[8]) {
  case (Value)0x0:
    return 0;
  case (Value)0x1:
    iVar1 = isUInt(this);
    if (iVar1 == 0) {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_d8,0x10);
      std::operator<<(aoStack_d8,"LargestInt out of UInt range");
      std::__cxx11::stringbuf::str();
      throwLogicError((string *)local_f0);
      return 0;
    }
    break;
  case (Value)0x2:
    iVar1 = isUInt(this);
    if (iVar1 == 0) {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_d8,0x10);
      std::operator<<(aoStack_d8,"LargestUInt out of UInt range");
      std::__cxx11::stringbuf::str();
      throwLogicError((string *)local_f0);
      goto LAB_0017a340;
    }
    break;
  case (Value)0x3:
    dVar2 = *(double *)this;
    if ((0.0 <= dVar2) && (dVar2 <= 4294967295.0)) {
      return (uint)(0.0 < dVar2) * (int)(longlong)dVar2;
    }
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_d8,0x10);
    std::operator<<(aoStack_d8,"double out of UInt range");
    std::__cxx11::stringbuf::str();
    throwLogicError((string *)local_f0);
    goto LAB_0017a340;
  default:
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_d8,0x10);
    std::operator<<(aoStack_d8,"Value is not convertible to UInt.");
    std::__cxx11::stringbuf::str();
    throwLogicError((string *)local_f0);
LAB_0017a340:
    if (local_f0[0] != auStack_e8) {
      operator_delete(local_f0[0]);
    }
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)aoStack_d8);
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  case (Value)0x5:
    return (uint)(byte)*this;
  }
  return *(uint *)this;
}
