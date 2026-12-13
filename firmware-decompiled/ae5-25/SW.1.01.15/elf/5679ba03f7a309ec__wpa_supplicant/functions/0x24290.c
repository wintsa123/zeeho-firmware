// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xe14 处的操作。
// 名称：FUN_00024290
// 地址：0x24290
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00024290(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  void *__ptr;

  __ptr = *(void **)(param_1 + 0xe14);
  if (__ptr == (void *)0x0) {
    return;
  }
  if (param_2 != 0) {
    FUN_00020a34(param_1,3,"TSPEC-REQ-FAILED tsid=%u",(*(byte *)((int)__ptr + 0xf) & 0x1f) >> 1,
                 param_4);
  }
  FUN_000257a0(0x242d1,param_1,__ptr);
  *(undefined4 *)(param_1 + 0xe14) = 0;
  free(__ptr);
  return;
}
