// 功能：功能未能确认；可见对 PE_ES_Start 的调用。
// 名称：start
// 地址：0x14714
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* ZepRender::start() */

bool __thiscall ZepRender::start(ZepRender *this)

{
  int iVar1;

  if (*(undefined4 **)(this + 0x28) == (undefined4 *)0x0) {
    puts("es_handle is null");
    return true;
  }
  if (*(int *)(this + 0x2c) == 0) {
    return false;
  }
  iVar1 = PE_ES_Start(**(undefined4 **)(this + 0x28));
  return iVar1 != 0;
}
