// 功能：构造 AsyncCallerContext 对象。
// 名称：AsyncCallerContext
// 地址：0x37b1b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AsyncCallerContext::AsyncCallerContext() */

AsyncCallerContext * __thiscall
Aws::Client::AsyncCallerContext::AsyncCallerContext(AsyncCallerContext *this)

{
  UUID aUStack_18 [16];

  *(undefined ***)this = &PTR__AsyncCallerContext_0065fb54;
  Utils::UUID::PseudoRandomUUID(aUStack_18);
  Utils::UUID::operator_cast_to_string((UUID *)(this + 4));
  return this;
}
