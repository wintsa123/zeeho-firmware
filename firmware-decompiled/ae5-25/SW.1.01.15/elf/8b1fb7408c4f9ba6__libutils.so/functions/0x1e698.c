// 功能：android：添加 sysprop_change_callback。
// 名称：add_sysprop_change_callback
// 地址：0x1e698
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::add_sysprop_change_callback(void (*)(), int) */

void android::add_sysprop_change_callback(_func_void *param_1,int param_2)

{
  VectorImpl *this;
  uint uVar1;
  _func_void *local_20;
  int iStack_1c;

  local_20 = param_1;
  iStack_1c = param_2;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000334bc);
  if (DAT_000334b8 == (VectorImpl *)0x0) {
    this = operator_new(0x14);
    VectorImpl::VectorImpl(this,8,0);
    *(undefined ***)this = &PTR__Vector_00032bf0;
    DAT_000334b8 = this;
  }
  uVar1 = 0;
  do {
    if (uVar1 == *(uint *)(DAT_000334b8 + 8)) {
      local_20 = param_1;
      iStack_1c = param_2;
      VectorImpl::add(DAT_000334b8,&local_20);
LAB_0001e6fe:
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000334bc);
      return;
    }
    if (*(int *)(*(int *)(DAT_000334b8 + 4) + uVar1 * 8 + 4) <= param_2) {
      local_20 = param_1;
      iStack_1c = param_2;
      VectorImpl::insertAt(DAT_000334b8,&local_20,uVar1,1);
      goto LAB_0001e6fe;
    }
    uVar1 = uVar1 + 1;
  } while( true );
}
