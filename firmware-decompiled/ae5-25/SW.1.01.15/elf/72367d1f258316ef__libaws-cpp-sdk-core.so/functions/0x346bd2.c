// 功能：Document::AsObject(Document const&)：用拷贝赋值把参数 Document 的 JSON 树赋给当前文档并返回 this。
// 名称：AsObject
// 地址：0x346bd2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::AsObject(Aws::Utils::Document const&) */

Document * __thiscall Aws::Utils::Document::AsObject(Document *this,Document *param_1)

{
  operator=(this,param_1);
  return this;
}
