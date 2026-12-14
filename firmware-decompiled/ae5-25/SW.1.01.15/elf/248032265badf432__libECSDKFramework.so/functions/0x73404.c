// 功能：OurCharReader::parse：调用内嵌 OurReader::parse 解析输入并传入 collectComments 标志；当 errors 输出参数非空时用 getFormattedErrorMessages 生成格式化错误文本写回该 string。
// 名称：parse
// 地址：0x73404
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::OurCharReader::parse(char const*, char const*, Json::Value*, std::__cxx11::string*) */

undefined4 __thiscall
Json::OurCharReader::parse
          (OurCharReader *this,char *param_1,char *param_2,Value *param_3,string *param_4)

{
  undefined4 uVar1;
  string *__dest;
  undefined4 uVar2;
  string *local_30;
  size_t local_2c;
  undefined4 local_28 [5];

  uVar1 = OurReader::parse((OurReader *)(this + 8),param_1,param_2,param_3,(bool)this[4]);
  if (param_4 == (string *)0x0) {
    return uVar1;
  }
  OurReader::getFormattedErrorMessages_abi_cxx11_();
  __dest = *(string **)param_4;
  if (local_30 == (string *)local_28) {
    if (local_2c != 0) {
      if (local_2c == 1) {
        *__dest = local_28[0]._0_1_;
        __dest = *(string **)param_4;
      }
      else {
        memcpy(__dest,(string *)local_28,local_2c);
        __dest = *(string **)param_4;
      }
    }
    *(size_t *)(param_4 + 4) = local_2c;
    __dest[local_2c] = (string)0x0;
  }
  else {
    *(string **)param_4 = local_30;
    *(size_t *)(param_4 + 4) = local_2c;
    if (__dest == param_4 + 8) {
      *(undefined4 *)(param_4 + 8) = local_28[0];
    }
    else {
      uVar2 = *(undefined4 *)(param_4 + 8);
      *(undefined4 *)(param_4 + 8) = local_28[0];
      if (__dest != (string *)0x0) {
        local_30 = __dest;
        local_28[0] = uVar2;
        goto LAB_0007344c;
      }
    }
    local_30 = (string *)local_28;
  }
LAB_0007344c:
  *local_30 = (string)0x0;
  if (local_30 != (string *)local_28) {
    operator_delete(local_30);
  }
  return uVar1;
}
