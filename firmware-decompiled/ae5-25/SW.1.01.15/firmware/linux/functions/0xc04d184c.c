// 功能：设置 config_item 名称：用 vsnprintf 格式化到临时缓冲，超长时 kmalloc 重新分配，替换旧名称字符串。
// 名称：config_item_set_name
// 地址：0xc04d184c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 config_item_set_name(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *__s;
  size_t __maxlen;
  int *__s_00;
  undefined4 uStack_8;
  undefined4 uStack_4;

  __s_00 = param_1 + 1;
  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar1 = vsnprintf((char *)__s_00,0x14,param_2,&uStack_8);
  if (iVar1 < 0x14) {
    __s = __s_00;
  }
  else {
    __maxlen = iVar1 + 1;
    __s = (int *)__kmalloc(__maxlen,0x24000c0);
    if (__s == (int *)0x0) {
      return 0xfffffff4;
    }
    iVar1 = vsnprintf((char *)__s,__maxlen,param_2,&uStack_8);
    if ((int)__maxlen <= iVar1) {
      kfree(__s);
      return 0xfffffff2;
    }
  }
  if ((int *)*param_1 != (int *)0x0 && __s_00 != (int *)*param_1) {
    kfree();
  }
  *param_1 = (int)__s;
  return 0;
}
