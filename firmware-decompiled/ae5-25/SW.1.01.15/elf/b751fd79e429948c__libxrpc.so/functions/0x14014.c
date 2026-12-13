// 功能：功能未能确认；可见对 LogPrint、exit 的调用。
// 名称：read
// 地址：0x14014
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Parameter::read(void*, int) */

undefined4 __thiscall Parameter::read(Parameter *this,void *param_1,int param_2)

{
  if (*(uint *)(this + 0x10) < (uint)(*(int *)(this + 0xc) + param_2)) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","src/Parameter.cpp","read",0x12e,
             "data_ridx + size <= data_widx\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  memcpy(param_1,(void *)(*(int *)(this + 4) + *(int *)(this + 0xc)),param_2);
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + param_2;
  return 0;
}
