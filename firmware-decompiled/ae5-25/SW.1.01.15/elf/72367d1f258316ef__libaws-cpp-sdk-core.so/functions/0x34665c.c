// 功能：Document::AsBool(bool)：释放旧根，用 cJSON_CreateBool 创建对应布尔值 JSON 并设为当前文档根。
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
