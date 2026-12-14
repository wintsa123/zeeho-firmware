// 功能：实现 strptime：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_41ddb62c，返回处理结果。
// 名称：strptime
// 地址：0x41ddb558
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * strptime(char *__s,char *__fmt,tm *__tp)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  pcVar1 = (char *)FUN_41ddb62c(__s,__fmt,__tp,0,*puVar2);
  return pcVar1;
}
