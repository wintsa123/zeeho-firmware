// 功能：功能未能确认；可见对 LogPrint、exit 的调用。
// 名称：write
// 地址：0x13c90
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Parameter::write(void*, int) */

undefined4 __thiscall Parameter::write(Parameter *this,void *param_1,int param_2)

{
  if (*(uint *)(this + 8) <= (uint)(*(int *)(this + 0x10) + param_2)) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","src/Parameter.cpp","write",0xcd,
             "data_widx + size < data_size\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  memcpy((void *)(*(int *)(this + 4) + *(int *)(this + 0x10)),param_1,param_2);
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + param_2;
  return 0;
}
