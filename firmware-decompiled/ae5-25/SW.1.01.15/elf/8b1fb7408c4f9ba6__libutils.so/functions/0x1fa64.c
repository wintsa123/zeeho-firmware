// 功能：功能未能确认；可见对 free 的调用。
// 名称：dealloc
// 地址：0x1fa64
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SharedBuffer::dealloc(android::SharedBuffer const*) */

undefined4 android::SharedBuffer::dealloc(SharedBuffer *param_1)

{
  undefined4 uVar1;

  if (*(int *)param_1 == 0) {
    free(param_1);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
