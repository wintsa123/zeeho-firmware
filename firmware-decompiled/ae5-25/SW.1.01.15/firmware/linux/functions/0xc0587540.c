// 功能：设备托管的字符串复制：计算长度后分配空间并复制字符串（含结尾 0）。
// 名称：devm_kstrdup
// 地址：0xc0587540
// 组件：Linux
// 反编译器：Ghidra 12.2

void * devm_kstrdup(undefined4 param_1,char *param_2,undefined4 param_3)

{
  size_t sVar1;
  void *__dest;

  __dest = (void *)0x0;
  if (param_2 != (char *)0x0) {
    sVar1 = strlen(param_2);
    __dest = (void *)devm_kmalloc(param_1,sVar1 + 1,param_3);
    if (__dest != (void *)0x0) {
      mmiocpy(__dest,param_2,sVar1 + 1);
    }
  }
  return __dest;
}
