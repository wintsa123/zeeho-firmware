// 功能：Parameter：读取 Int。
// 名称：readInt
// 地址：0x13e60
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Parameter::readInt(int*) */

undefined4 __thiscall Parameter::readInt(Parameter *this,int *param_1)

{
  if (*(uint *)(this + 0x10) < *(int *)(this + 0xc) + 4U) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","src/Parameter.cpp","readInt",0xf9,
             "data_ridx + sizeof(*p) <= data_widx\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  *param_1 = *(int *)(*(int *)(this + 4) + *(int *)(this + 0xc));
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + 4;
  return 0;
}
