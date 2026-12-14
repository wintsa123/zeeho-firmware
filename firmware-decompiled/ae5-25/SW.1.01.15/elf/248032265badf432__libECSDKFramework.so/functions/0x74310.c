// 功能：Json::Value::asBool：null 返回 false，整数/无符号非零为 true，double 按非零判真，布尔原样返回；其他类型抛出 "Value is not convertible to bool."。
// 名称：asBool
// 地址：0x74310
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::asBool() const */

Value __thiscall Json::Value::asBool(Value *this)

{
  undefined4 uVar1;
  double dVar2;
  undefined1 *local_f0 [2];
  undefined1 auStack_e8 [16];
  ostream aoStack_d8 [204];

  uVar1 = type(this);
  switch(uVar1) {
  case 0:
    goto switchD_0007431e_caseD_0;
  case 1:
  case 2:
    return (Value)(*(int *)(this + 4) != 0 || *(int *)this != 0);
  case 3:
    dVar2 = ABS(*(double *)this);
    if (!NAN(dVar2)) {
      if ((dVar2 <= 1.79769313486232e+308) && (dVar2 < 2.2250738585072014e-308)) {
        return (Value)(*(double *)this != 0.0);
      }
      return (Value)0x1;
    }
switchD_0007431e_caseD_0:
    return (Value)0x0;
  default:
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_d8,0x10);
    std::operator<<(aoStack_d8,"Value is not convertible to bool.");
    std::__cxx11::stringbuf::str();
    throwLogicError((string *)local_f0);
    if (local_f0[0] != auStack_e8) {
      operator_delete(local_f0[0]);
    }
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)aoStack_d8);
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  case 5:
    return *this;
  }
}
