// 功能：CZString：执行赋值操作。
// 名称：operator=
// 地址：0x739e8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::CZString::TEMPNAMEPLACEHOLDERVALUE(Json::Value::CZString&&) */

void __thiscall Json::Value::CZString::operator=(CZString *this,CZString *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = uVar1;
  *(undefined4 *)param_1 = 0;
  return;
}
