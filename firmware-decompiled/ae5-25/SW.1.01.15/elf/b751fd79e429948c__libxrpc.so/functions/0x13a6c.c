// 功能：Parameter：写入 Int。
// 名称：writeInt
// 地址：0x13a6c
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Parameter::writeInt(int) */

undefined4 __thiscall Parameter::writeInt(Parameter *this,int param_1)

{
  if (*(uint *)(this + 8) <= *(int *)(this + 0x10) + 4U) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","src/Parameter.cpp","writeInt",0x97,
             "data_widx + sizeof(*p) < data_size\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  *(int *)(*(int *)(this + 4) + *(int *)(this + 0x10)) = param_1;
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + 4;
  return 0;
}
