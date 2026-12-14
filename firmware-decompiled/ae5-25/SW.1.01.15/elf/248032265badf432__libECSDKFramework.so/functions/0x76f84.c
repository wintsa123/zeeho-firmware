// 功能：Json::Value::resize(uint)：把数组调整为指定长度；null 自动转数组，扩容时创建末尾元素，缩容时 erase 多余索引，非数组抛 LogicError。
// 名称：resize
// 地址：0x76f84
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::resize(unsigned int) */

void __thiscall Json::Value::resize(Value *this,uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
  *this_00;
  undefined1 *local_100 [2];
  undefined1 auStack_f8 [16];
  undefined1 *local_e8 [2];
  undefined1 auStack_e0 [196];

  iVar1 = type(this);
  if ((iVar1 != 0) && (iVar1 = type(this), iVar1 != 6)) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)local_e8,0x10);
    std::operator<<((ostream *)local_e8,"in Json::Value::resize(): requires arrayValue");
    std::__cxx11::stringbuf::str();
    throwLogicError((string *)local_100);
    if (local_100[0] != auStack_f8) {
      operator_delete(local_100[0]);
    }
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)local_e8);
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  iVar1 = type(this);
  if (iVar1 == 0) {
    Value((Value *)local_e8,6);
    operator=(this,(Value *)local_e8);
    ~Value((Value *)local_e8);
  }
  uVar2 = size(this);
  if (param_1 == 0) {
    clear(this);
    return;
  }
  if (uVar2 < param_1) {
    operator[](this,param_1 - 1);
    return;
  }
  if (param_1 < uVar2) {
    uVar3 = param_1;
    do {
      this_00 = *(_Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
                  **)this;
      CZString::CZString((CZString *)local_e8,uVar3);
      std::
      _Rb_tree<Json::Value::CZString,std::pair<Json::Value::CZString_const,Json::Value>,std::_Select1st<std::pair<Json::Value::CZString_const,Json::Value>>,std::less<Json::Value::CZString>,std::allocator<std::pair<Json::Value::CZString_const,Json::Value>>>
      ::erase(this_00,(CZString *)local_e8);
      uVar3 = uVar3 + 1;
      CZString::~CZString((CZString *)local_e8);
    } while (uVar2 != uVar3);
  }
  uVar2 = size(this);
  if (param_1 == uVar2) {
    return;
  }
  FUN_000734e4((string *)local_e8,"assert json failed");
  throwLogicError((string *)local_e8);
  if (local_e8[0] != auStack_e0) {
    operator_delete(local_e8[0]);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}
