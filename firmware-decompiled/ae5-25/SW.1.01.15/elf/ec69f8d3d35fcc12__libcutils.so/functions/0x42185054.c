// 功能：功能未能确认；可见分配清零的内存、复制字符串并分配存储空间的操作。
// 名称：config_node
// 地址：0x42185054
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void * config_node(char *param_1,char *param_2)

{
  void *pvVar1;
  char *pcVar2;

  pvVar1 = calloc(0x18,1);
  if (pvVar1 != (void *)0x0) {
    if (param_1 == (char *)0x0) {
      param_1 = "";
    }
    pcVar2 = strdup(param_1);
    *(char **)((int)pvVar1 + 0xc) = pcVar2;
    if (param_2 == (char *)0x0) {
      param_2 = "";
    }
    pcVar2 = strdup(param_2);
    *(undefined4 *)((int)pvVar1 + 0x14) = 0;
    *(char **)((int)pvVar1 + 0x10) = pcVar2;
  }
  return pvVar1;
}
