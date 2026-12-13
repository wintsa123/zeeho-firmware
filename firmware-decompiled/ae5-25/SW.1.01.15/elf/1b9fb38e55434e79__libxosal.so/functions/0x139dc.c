// 功能：析构 Condition 对象。
// 名称：~Condition
// 地址：0x139dc
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Condition::~Condition() */

Condition * __thiscall XOSAL::Condition::~Condition(Condition *this)

{
  pthread_cond_destroy(*(pthread_cond_t **)this);
  free(*(void **)this);
  return this;
}
