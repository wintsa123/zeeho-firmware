// 功能：通过过程链接表转发对 android::BpBinder::ObjectManager::kill 的调用。
// 名称：kill
// 地址：0x281f4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void android::BpBinder::ObjectManager::kill(void)

{
  kill();
  return;
}
