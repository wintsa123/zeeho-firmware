// 功能：功能未能确认；可见分配清零的内存、复制字符串并分配存储空间的操作。
// 名称：__trans_list_add
// 地址：0x1f7a0
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 __trans_list_add(undefined4 param_1,char *param_2,int param_3)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 *puVar3;

  puVar1 = calloc(1,0x10);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xfffffffb;
  }
  *puVar1 = param_1;
  pcVar2 = strdup(param_2);
  puVar3 = *(undefined4 **)(param_3 + 4);
  puVar1[1] = pcVar2;
  *puVar3 = puVar1 + 2;
  puVar1[3] = puVar3;
  *(undefined4 **)(param_3 + 4) = puVar1 + 2;
  puVar1[2] = param_3;
  return 0;
}
