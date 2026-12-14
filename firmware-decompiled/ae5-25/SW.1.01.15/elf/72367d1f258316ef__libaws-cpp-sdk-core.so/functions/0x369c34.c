// 功能：判断节点是否为空/null。
// 名称：IsNull
// 地址：0x369c34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonView::IsNull() const */

bool __thiscall Aws::Utils::Json::JsonView::IsNull(JsonView *this)

{
  int iVar1;

  iVar1 = cJSON_AS4CPP_IsNull(*(undefined4 *)this);
  return iVar1 != 0;
}
