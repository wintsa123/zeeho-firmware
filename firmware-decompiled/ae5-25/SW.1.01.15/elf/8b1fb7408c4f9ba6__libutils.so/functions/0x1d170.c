// 功能：实现 androidCreateThreadGetID：初始化、分配或创建对象并建立所需关联；调用 androidCreateThreadEtc，使用字符串 "android:unnamed_thread"，返回处理结果。
// 名称：androidCreateThreadGetID
// 地址：0x1d170
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* androidCreateThreadGetID(int (*)(void*), void*, void**) */

bool androidCreateThreadGetID(_func_int_void_ptr *param_1,void *param_2,void **param_3)

{
  int iVar1;

  iVar1 = androidCreateThreadEtc(param_1,param_2,"android:unnamed_thread",0,0,param_3,param_3);
  return iVar1 != 0;
}
