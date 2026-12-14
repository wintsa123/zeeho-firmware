// 功能：实现 xmlUTF8Strndup：处理相关业务逻辑；调用 xmlUTF8Strsize、__xmlGenericError、__xmlGenericErrorContext、memcpy，使用字符串 "malloc of %ld byte failed "，根据条件分支处理，读写参数对象字段。
// 名称：xmlUTF8Strndup
// 地址：0x6fb8e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * xmlUTF8Strndup(void *param_1,int param_2)

{
  size_t __n;
  void *__dest;
  undefined4 *puVar1;
  code *pcVar2;

  if ((param_1 == (void *)0x0) || (param_2 < 0)) {
    __dest = (void *)0x0;
  }
  else {
    __n = xmlUTF8Strsize();
    __dest = (void *)(*xmlMallocAtomic)(__n + 1);
    if (__dest == (void *)0x0) {
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar2 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar2)(*puVar1,"malloc of %ld byte failed\n",param_2 + 1);
    }
    else {
      memcpy(__dest,param_1,__n);
      *(undefined1 *)((int)__dest + __n) = 0;
    }
  }
  return __dest;
}
