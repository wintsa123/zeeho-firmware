// 功能：实现 strcoll：处理相关业务逻辑；调用 coprocessor_movefromRt、strcoll_l，返回处理结果。
// 名称：strcoll
// 地址：0x41dc9bb4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int strcoll(char *__s1,char *__s2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar1 = strcoll_l(__s1,__s2,(__locale_t)*puVar2);
  return iVar1;
}
