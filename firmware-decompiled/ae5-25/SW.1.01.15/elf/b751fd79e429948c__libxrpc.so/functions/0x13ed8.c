// 功能：Parameter：读取 Long。
// 名称：readLong
// 地址：0x13ed8
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Parameter::readLong(long*) */

undefined4 __thiscall Parameter::readLong(Parameter *this,long *param_1)

{
  uint uVar1;

  uVar1 = *(int *)(this + 0xc) + 4;
  if (*(uint *)(this + 0x10) < uVar1) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","src/Parameter.cpp","readLong",0x10a,
             "data_ridx + sizeof(*p) <= data_widx\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  *param_1 = *(long *)(*(int *)(this + 4) + *(int *)(this + 0xc));
  *(uint *)(this + 0xc) = uVar1;
  return 0;
}
