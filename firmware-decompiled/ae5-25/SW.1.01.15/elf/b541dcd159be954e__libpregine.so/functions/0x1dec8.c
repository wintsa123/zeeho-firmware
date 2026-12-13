// 功能：功能未能确认；可见对 GL_SemaphoreDelete 的调用。
// 名称：SOBJ_Finalize
// 地址：0x1dec8
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_Finalize(void)

{
  if (gSOBJ_IF_Semaphor == 0) {
    return 0;
  }
  GL_SemaphoreDelete();
  gSOBJ_IF_Semaphor = 0;
  return 0;
}
