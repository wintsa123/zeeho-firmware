// 功能：Parameter：读取 Byte。
// 名称：readByte
// 地址：0x13e04
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Parameter::readByte(unsigned char*) */

undefined4 __thiscall Parameter::readByte(Parameter *this,uchar *param_1)

{
  if (*(uint *)(this + 0x10) < *(int *)(this + 0xc) + 1U) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","src/Parameter.cpp","readByte",0xf0,
             "data_ridx + sizeof(*p) <= data_widx\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  *param_1 = *(uchar *)(*(int *)(this + 4) + *(int *)(this + 0xc));
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
  return 0;
}
