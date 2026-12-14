// 功能：Json::Value::asUInt：转换并校验为无符号 int，越界分别报告 LargestInt/LargestUInt/double out of UInt range，布尔按 0/1 处理。
// 名称：asUInt
// 地址：0x747c8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::asUInt() const */

uint __thiscall Json::Value::asUInt(Value *this)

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
    iVar2 = isUInt(this);
    if (iVar2 == 0) {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_d8,0x10);
      std::operator<<(aoStack_d8,"LargestInt out of UInt range");
      std::__cxx11::stringbuf::str();
      throwLogicError((string *)local_f0);
      return 0;
    }
    break;
  case 2:
    iVar2 = isUInt(this);
    if (iVar2 == 0) {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_d8,0x10);
      std::operator<<(aoStack_d8,"LargestUInt out of UInt range");
      std::__cxx11::stringbuf::str();
      throwLogicError((string *)local_f0);
      goto LAB_00074876;
    }
    break;
  case 3:
    dVar3 = *(double *)this;
    if ((0.0 <= dVar3) && (dVar3 <= 4294967295.0)) {
      return (uint)(0.0 < dVar3) * (int)(longlong)dVar3;
    }
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_d8,0x10);
    std::operator<<(aoStack_d8,"double out of UInt range");
    std::__cxx11::stringbuf::str();
    throwLogicError((string *)local_f0);
    goto LAB_00074876;
  default:
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_d8,0x10);
    std::operator<<(aoStack_d8,"Value is not convertible to UInt.");
    std::__cxx11::stringbuf::str();
    throwLogicError((string *)local_f0);
LAB_00074876:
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
