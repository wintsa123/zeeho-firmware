// 功能：功能未能确认；可见对 Destroy、cJSON_AS4CPP_CreateBool 的调用。
// 名称：AsBool
// 地址：0x34665c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::AsBool(bool) */

Document * __thiscall Aws::Utils::Document::AsBool(Document *this,bool param_1)

{
  undefined4 uVar1;

  Destroy(this);
  uVar1 = cJSON_AS4CPP_CreateBool(param_1);
  *(undefined4 *)this = uVar1;
  return this;
}
