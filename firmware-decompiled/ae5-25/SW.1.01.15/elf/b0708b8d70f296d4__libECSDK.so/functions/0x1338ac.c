// 功能：NetworkOTA：读取 BizAppKey。
// 名称：getBizAppKey
// 地址：0x1338ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::NetworkOTA::getBizAppKey(std::__cxx11::string const&) */

string * CarbitECSDK::NetworkOTA::getBizAppKey(string *param_1)

{
  Value *this;
  int iVar1;
  string *__dest;
  Value *in_r1;
  string *in_r2;
  undefined4 uVar2;
  string *local_30;
  size_t local_2c;
  undefined4 local_28 [5];

  *(string **)param_1 = param_1 + 8;
  FUN_00133604(param_1,"","");
  this = (Value *)Json::Value::operator[](in_r1,in_r2);
  iVar1 = Json::Value::isString(this);
  if (iVar1 == 0) {
    return param_1;
  }
  Json::Value::operator[](in_r1,in_r2);
  Json::Value::asString_abi_cxx11_();
  __dest = *(string **)param_1;
  if (local_30 == (string *)local_28) {
    if (local_2c != 0) {
      if (local_2c == 1) {
        *__dest = local_28[0]._0_1_;
        __dest = *(string **)param_1;
      }
      else {
        memcpy(__dest,(string *)local_28,local_2c);
        __dest = *(string **)param_1;
      }
    }
    *(size_t *)(param_1 + 4) = local_2c;
    __dest[local_2c] = (string)0x0;
  }
  else {
    *(string **)param_1 = local_30;
    *(size_t *)(param_1 + 4) = local_2c;
    if (param_1 + 8 == __dest) {
      *(undefined4 *)(param_1 + 8) = local_28[0];
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_1 + 8) = local_28[0];
      if (__dest != (string *)0x0) {
        local_30 = __dest;
        local_28[0] = uVar2;
        goto LAB_00133910;
      }
    }
    local_30 = (string *)local_28;
  }
LAB_00133910:
  *local_30 = (string)0x0;
  if (local_30 == (string *)local_28) {
    return param_1;
  }
  operator_delete(local_30);
  return param_1;
}
