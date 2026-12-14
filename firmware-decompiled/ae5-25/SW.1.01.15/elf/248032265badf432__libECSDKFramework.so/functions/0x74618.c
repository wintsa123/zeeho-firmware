// 功能：Json::Value::asInt：把整数/无符号/double/布尔转换为 int，范围越界抛 LogicError（LargestInt/LargestUInt/double out of Int range），非数值类型抛 "Value is not convertible to Int."。
// 名称：asInt
// 地址：0x74618
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::asInt() const */

uint __thiscall Json::Value::asInt(Value *this)

{
  undefined4 uVar1;
  int iVar2;
  double dVar3;
  undefined1 *local_f0 [2];
  undefined1 auStack_e8 [16];
  ostream aoStack_d8 [204];

  uVar1 = type(this);
  switch(uVar1) {
  case 0:
    return 0;
  case 1:
    iVar2 = isInt(this);
    if (iVar2 == 0) {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_d8,0x10);
      std::operator<<(aoStack_d8,"LargestInt out of Int range");
      std::__cxx11::stringbuf::str();
      throwLogicError((string *)local_f0);
      return 0;
    }
    break;
  case 2:
    iVar2 = isInt(this);
    if (iVar2 == 0) {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_d8,0x10);
      std::operator<<(aoStack_d8,"LargestUInt out of Int range");
      std::__cxx11::stringbuf::str();
      throwLogicError((string *)local_f0);
      goto LAB_000746ca;
    }
    break;
  case 3:
    dVar3 = *(double *)this;
    if ((-2147483648.0 <= dVar3) && (dVar3 <= 2147483647.0)) {
      return (uint)(longlong)dVar3;
    }
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_d8,0x10);
    std::operator<<(aoStack_d8,"double out of Int range");
    std::__cxx11::stringbuf::str();
    throwLogicError((string *)local_f0);
    goto LAB_000746ca;
  default:
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_d8,0x10);
    std::operator<<(aoStack_d8,"Value is not convertible to Int.");
    std::__cxx11::stringbuf::str();
    throwLogicError((string *)local_f0);
LAB_000746ca:
    if (local_f0[0] != auStack_e8) {
      operator_delete(local_f0[0]);
    }
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)aoStack_d8);
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  case 5:
    return (uint)(byte)*this;
  }
  return *(uint *)this;
}
