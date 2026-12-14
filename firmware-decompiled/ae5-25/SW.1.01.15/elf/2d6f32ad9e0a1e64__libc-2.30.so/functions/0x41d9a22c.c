// 功能：实现 strtoq：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_41d9a950，返回处理结果。
// 名称：strtoq
// 地址：0x41d9a22c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

longlong strtoq(char *__nptr,char **__endptr,int __base)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  longlong lVar2;

  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  lVar2 = FUN_41d9a950(__nptr,__endptr,__base,0,*puVar1);
  return lVar2;
}
