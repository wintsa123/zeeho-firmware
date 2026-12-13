// 功能：功能未能确认。
// 名称：AsObject
// 地址：0x346bee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::AsObject(Aws::Utils::Document&&) */

Document * __thiscall Aws::Utils::Document::AsObject(Document *this,Document *param_1)

{
  type *ptVar1;

  ptVar1 = std::move<Aws::Utils::Document&>(param_1);
  operator=(this,(Document *)ptVar1);
  return this;
}
