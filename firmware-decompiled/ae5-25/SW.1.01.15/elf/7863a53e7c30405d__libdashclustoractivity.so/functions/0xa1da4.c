// 功能：通过过程链接表转发对 ReflectFactory::registerClass 的调用。
// 名称：registerClass<LightSet>
// 地址：0xa1da4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void ReflectFactory::registerClass<LightSet>(void)

{
  registerClass<LightSet>();
  return;
}
