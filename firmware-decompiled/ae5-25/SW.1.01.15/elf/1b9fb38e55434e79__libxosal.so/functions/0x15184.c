// 功能：Listener：设置 MsgCbk。
// 名称：setMsgCbk
// 地址：0x15184
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Listener::setMsgCbk(void (*)(void*, void*, int, unsigned char*, int), void*) */

void __thiscall
XOSAL::Listener::setMsgCbk
          (Listener *this,_func_void_void_ptr_void_ptr_int_uchar_ptr_int *param_1,void *param_2)

{
  if (*(int *)(this + 8) == 0) {
    *(_func_void_void_ptr_void_ptr_int_uchar_ptr_int **)(this + 0xc) = param_1;
    *(void **)(this + 0x10) = param_2;
    return;
  }
  LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Listener.cpp","setMsgCbk",0x252,
           "als is not null\n");
  return;
}
