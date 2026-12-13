// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// 名称：cJSON_CreateString
// 地址：0x43c08
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 * cJSON_CreateString(char *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  size_t sVar3;
  void *__dest;

  puVar2 = (undefined4 *)(*DAT_000d7644)(0x28);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *puVar2 = 0;
    puVar2[1] = uVar1;
    puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar2[4] = 0;
    puVar2[5] = uVar1;
    puVar2[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar2[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar2[8] = 0;
    puVar2[9] = uVar1;
    puVar2[3] = 4;
    sVar3 = strlen(param_1);
    __dest = (void *)(*DAT_000d7644)(sVar3 + 1);
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_1,sVar3 + 1);
    }
    puVar2[4] = __dest;
  }
  return puVar2;
}
