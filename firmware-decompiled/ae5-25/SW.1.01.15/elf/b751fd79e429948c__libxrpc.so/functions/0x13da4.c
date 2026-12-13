// 功能：Parameter：读取 String。
// 名称：readString
// 地址：0x13da4
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Parameter::readString() */

char * __thiscall Parameter::readString(Parameter *this)

{
  size_t sVar1;
  uint uVar2;
  int iVar3;

  uVar2 = *(uint *)(this + 0xc);
  iVar3 = *(int *)(this + 4);
  if (*(uint *)(this + 0x10) <= uVar2) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","src/Parameter.cpp","readString",0xe8,
             "data_ridx < data_widx\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  sVar1 = strlen((char *)(iVar3 + uVar2));
  *(uint *)(this + 0xc) = uVar2 + 1 + sVar1;
  return (char *)(iVar3 + uVar2);
}
