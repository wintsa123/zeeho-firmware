// 功能：功能未能确认；可见对 malloc 的调用。
// 名称：alloc
// 地址：0x1fa50
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SharedBuffer::alloc(unsigned int) */

void android::SharedBuffer::alloc(uint param_1)

{
  undefined4 *puVar1;

  puVar1 = malloc(param_1 + 0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 1;
    puVar1[1] = param_1;
  }
  return;
}
