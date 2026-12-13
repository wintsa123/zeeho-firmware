// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0001daa4
// 地址：0x1daa4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void * FUN_0001daa4(undefined4 param_1,void *param_2,uint param_3,int param_4)

{
  void *__dest;

  __dest = (void *)0x0;
  if ((param_2 != (void *)0x0) &&
     (__dest = (void *)FUN_0001d5c0(param_1,param_2,param_3 + 1,
                                    param_4 + (uint)(0xfffffffe < param_3),param_4),
     __dest != (void *)0x0)) {
    memcpy(__dest,param_2,param_3);
    *(undefined1 *)((int)__dest + param_3) = 0;
  }
  return __dest;
}
