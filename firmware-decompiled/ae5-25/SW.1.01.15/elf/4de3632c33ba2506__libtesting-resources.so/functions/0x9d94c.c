// 功能：构造 BaseTestMemorySystem 对象。
// 名称：BaseTestMemorySystem
// 地址：0x9d94c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* BaseTestMemorySystem::BaseTestMemorySystem() */

BaseTestMemorySystem * __thiscall
BaseTestMemorySystem::BaseTestMemorySystem(BaseTestMemorySystem *this)

{
  Aws::Utils::Memory::MemorySystemInterface::MemorySystemInterface((MemorySystemInterface *)this);
  *(undefined ***)this = &PTR__BaseTestMemorySystem_000eb698;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  return this;
}
