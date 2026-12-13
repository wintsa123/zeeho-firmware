// 功能：析构 Mutex 对象。
// 名称：~Mutex
// 地址：0x1bea0
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::Mutex::~Mutex() */

Mutex * __thiscall google::protobuf::internal::Mutex::~Mutex(Mutex *this)

{
  pthread_mutex_destroy(*(pthread_mutex_t **)this);
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this,0x18);
  }
  return this;
}
