// 功能：JsonObject：执行赋值操作。
// 名称：operator=
// 地址：0x3e8bb6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::TEMPNAMEPLACEHOLDERVALUE(Aws::Crt::JsonObject const&) */

JsonObject * __thiscall Aws::Crt::JsonObject::operator=(JsonObject *this,JsonObject *param_1)

{
  JsonObject *this_00;

  if (this != param_1) {
    ~JsonObject(this);
    this_00 = operator_new(4,this);
    JsonObject(this_00,param_1);
  }
  return this;
}
