// 功能：实现 asBool：处理相关业务逻辑；调用 Json::Value::asBool、std::__cxx11::ostringstream::ostringstream、std::__cxx11::stringbuf::str、throwLogicError、operator_delete，使用字符串 "Value is not convertible to bool."，按多分支选择处理路径，返回处理结果。
// 名称：asBool
// 地址：0x179aa4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::asBool() const */

Value __thiscall Json::Value::asBool(Value *this)

{
  undefined1 *local_f0 [2];
  undefined1 auStack_e8 [16];
  ostream aoStack_d8 [204];

  switch(this[8]) {
  case (Value)0x0:
    return (Value)0x0;
  case (Value)0x1:
  case (Value)0x2:
    return (Value)(*(int *)(this + 4) != 0 || *(int *)this != 0);
  case (Value)0x3:
    return (Value)(*(double *)this != 0.0);
  case (Value)0x5:
    return *this;
  }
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
}
