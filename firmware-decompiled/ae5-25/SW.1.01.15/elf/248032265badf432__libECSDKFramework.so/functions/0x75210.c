// 功能：Json::Value::dupMeta：复制 Value 的注释元数据，包括 Comments 对象与偏移相关字段。
// 名称：dupMeta
// 地址：0x75210
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::dupMeta(Json::Value const&) */

void __thiscall Json::Value::dupMeta(Value *this,Value *param_1)

{
  undefined4 uVar1;

  Comments::operator=((Comments *)(this + 0xc),(Comments *)(param_1 + 0xc));
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x14) = uVar1;
  return;
}
