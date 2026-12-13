// 功能：析构 ObjectManager 对象。
// 名称：~ObjectManager
// 地址：0x29b36
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpBinder::ObjectManager::~ObjectManager() */

ObjectManager * __thiscall android::BpBinder::ObjectManager::~ObjectManager(ObjectManager *this)

{
  kill();
  SortedVector<android::key_value_pair_t<void_const*,android::BpBinder::ObjectManager::entry_t>>::
  ~SortedVector((SortedVector<android::key_value_pair_t<void_const*,android::BpBinder::ObjectManager::entry_t>>
                 *)this);
  return this;
}
