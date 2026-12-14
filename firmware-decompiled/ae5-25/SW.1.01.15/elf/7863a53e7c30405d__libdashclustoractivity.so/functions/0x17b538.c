// 功能：QRinput_Struct_free：遍历结构化输入链表，逐节点 QRinput_free 释放每个 QRinput 并 free 节点，最后释放容器本身。
// 名称：QRinput_Struct_free
// 地址：0x17b538
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void QRinput_Struct_free(void *param_1)

{
  undefined4 *__ptr;
  undefined4 *puVar1;

  if (param_1 == (void *)0x0) {
    return;
  }
  __ptr = *(undefined4 **)((int)param_1 + 8);
  while (__ptr != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)__ptr[1];
    QRinput_free(*__ptr);
    free(__ptr);
    __ptr = puVar1;
  }
  free(param_1);
  return;
}
