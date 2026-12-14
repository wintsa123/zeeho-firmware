// 功能：Json::Value::asInt64：转换并校验为 64 位有符号整数，无符号越界报 "LargestUInt out of Int64 range"，double 用 __aeabi_d2lz 转换。
// 名称：asInt64
// 地址：0x74978
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::asInt64() const */

ulonglong __thiscall Json::Value::asInt64(Value *this)

{
  undefined4 uVar1;
  int iVar2;
  double dVar3;
  ulonglong uVar4;
  undefined1 *local_f0 [2];
  undefined1 auStack_e8 [16];
  ostream aoStack_d8 [204];

  uVar1 = type(this);
  switch(uVar1) {
  case 0:
    return 0;
  case 2:
    iVar2 = isInt64(this);
    if (iVar2 == 0) {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_d8,0x10);
      std::operator<<(aoStack_d8,"LargestUInt out of Int64 range");
      std::__cxx11::stringbuf::str();
      throwLogicError((string *)local_f0);
      break;
    }
  case 1:
    return *(ulonglong *)this;
  case 3:
    dVar3 = *(double *)this;
    if ((-9.223372036854776e+18 <= dVar3) && (dVar3 <= 9.223372036854776e+18)) {
      uVar4 = __aeabi_d2lz(SUB84(dVar3,0),(int)((ulonglong)dVar3 >> 0x20));
      return uVar4;
    }
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_d8,0x10);
    std::operator<<(aoStack_d8,"double out of Int64 range");
    std::__cxx11::stringbuf::str();
    throwLogicError((string *)local_f0);
    break;
  default:
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_d8,0x10);
    std::operator<<(aoStack_d8,"Value is not convertible to Int64.");
    std::__cxx11::stringbuf::str();
    throwLogicError((string *)local_f0);
    break;
  case 5:
    return (ulonglong)(byte)*this;
  }
  if (local_f0[0] != auStack_e8) {
    operator_delete(local_f0[0]);
  }
  std::__cxx11::ostringstream::~ostringstream((ostringstream *)aoStack_d8);
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}
