// 功能：功能未能确认；可见对 kvasprintf_const、strchr 的调用。
// 名称：kobject_set_name_vargs
// 地址：0xc052ff64
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kobject_set_name_vargs(int *param_1,int param_2)

{
  char *__s;
  char *pcVar1;

  if (*param_1 == 0 || param_2 != 0) {
    __s = (char *)kvasprintf_const(0x24000c0);
    if (__s == (char *)0x0) {
      return 0xfffffff4;
    }
    pcVar1 = strchr(__s,0x2f);
    if (pcVar1 != (char *)0x0) {
      pcVar1 = (char *)kstrdup(__s,0x24000c0);
      kfree_const(__s);
      if (pcVar1 == (char *)0x0) {
        return 0xfffffff4;
      }
      strreplace(pcVar1,0x2f,0x21);
      __s = pcVar1;
    }
    kfree_const(*param_1);
    *param_1 = (int)__s;
  }
  return 0;
}
