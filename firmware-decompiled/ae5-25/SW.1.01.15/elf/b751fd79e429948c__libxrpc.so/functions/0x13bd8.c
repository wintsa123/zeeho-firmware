// 功能：Parameter：写入 Float。
// 名称：writeFloat
// 地址：0x13bd8
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Parameter::writeFloat(float) */

undefined4 __thiscall Parameter::writeFloat(Parameter *this,float param_1)

{
  uint uVar1;

  uVar1 = *(int *)(this + 0x10) + 4;
  if (*(uint *)(this + 8) <= uVar1) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","src/Parameter.cpp","writeFloat",0xbb,
             "data_widx + sizeof(*p) < data_size\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  *(float *)(*(int *)(this + 4) + *(int *)(this + 0x10)) = param_1;
  *(uint *)(this + 0x10) = uVar1;
  return 0;
}
