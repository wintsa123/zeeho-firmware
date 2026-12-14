// 功能：实现 nis_leaf_of_r：处理相关业务逻辑；调用 coprocessor_movefromRt、__mempcpy，操作全局量 LAB_000143f2，根据条件分支处理，包含循环遍历。
// 名称：nis_leaf_of_r
// 地址：0x143a8
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

nis_name nis_leaf_of_r(const_nis_name __name,char *__buffer,size_t __buflen)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  char *__n;
  char *pcVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  *__buffer = '\0';
  if (*__name == '.' || *__name == '\0') {
    __n = (char *)0x0;
    if (__buflen == 0) {
LAB_000143f2:
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0x22;
      return (nis_name)0x0;
    }
  }
  else {
    pcVar3 = __name;
    do {
      __n = pcVar3 + (1 - (int)__name);
      pcVar3 = pcVar3 + 1;
    } while (*pcVar3 != '.' && *pcVar3 != '\0');
    if (__buflen <= __n) goto LAB_000143f2;
  }
  puVar1 = __mempcpy(__buffer,__name,(size_t)__n);
  *puVar1 = 0;
  return __buffer;
}
