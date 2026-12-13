// 功能：将调用转交给 cJSON_AS4CPP_Delete。
// 名称：Destroy
// 地址：0x3463aa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::Destroy() */

void __thiscall Aws::Utils::Document::Destroy(Document *this)

{
  cJSON_AS4CPP_Delete(*(undefined4 *)this);
  return;
}
