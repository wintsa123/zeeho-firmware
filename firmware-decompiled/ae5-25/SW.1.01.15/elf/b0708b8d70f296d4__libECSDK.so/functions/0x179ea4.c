// 功能：构造 Value 对象。
// 名称：Value
// 地址：0x179ea4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::Value(std::__cxx11::string const&) */

Value * __thiscall Json::Value::Value(Value *this,string *param_1)

{
  uint *puVar1;
  uint __n;
  void *__src;
  undefined1 *local_f8 [2];
  undefined1 auStack_f0 [16];
  undefined1 *local_e0 [2];
  undefined1 auStack_d8 [196];

  initBasic(this,4,1);
  __n = *(uint *)(param_1 + 4);
  __src = *(void **)param_1;
  if (0x7ffffffa < __n) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)local_e0,0x10);
    std::operator<<((ostream *)local_e0,
                    "in Json::Value::duplicateAndPrefixStringValue(): length too big for prefixing")
    ;
    std::__cxx11::stringbuf::str();
    throwLogicError((string *)local_f8);
    if (local_f8[0] != auStack_f0) {
      operator_delete(local_f8[0]);
    }
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)local_e0);
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  puVar1 = malloc(__n + 5);
  if (puVar1 != (uint *)0x0) {
    *puVar1 = __n;
    memcpy(puVar1 + 1,__src,__n);
    *(uint **)this = puVar1;
    *(undefined1 *)((int)puVar1 + __n + 4) = 0;
    return this;
  }
  FUN_00178d48((string *)local_e0,
               "in Json::Value::duplicateAndPrefixStringValue(): Failed to allocate string value buffer"
              );
  throwRuntimeError((string *)local_e0);
  if (local_e0[0] != auStack_d8) {
    operator_delete(local_e0[0]);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}
