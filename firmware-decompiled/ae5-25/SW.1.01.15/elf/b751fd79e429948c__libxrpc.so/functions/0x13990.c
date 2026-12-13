// 功能：Parameter：写入 String。
// 名称：writeString
// 地址：0x13990
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Parameter::writeString(char const*) */

void __thiscall Parameter::writeString(Parameter *this,char *param_1)

{
  size_t sVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(this + 0x10);
  iVar2 = *(int *)(this + 4);
  sVar1 = strlen(param_1);
  if (*(uint *)(this + 8) <= iVar3 + sVar1) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","src/Parameter.cpp","writeString",0x83,
             "data_widx + strlen(v) < data_size\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  memcpy((void *)(iVar2 + iVar3),param_1,sVar1 + 1);
  iVar2 = *(int *)(this + 0x10);
  *(size_t *)(this + 0x10) = sVar1 + iVar2;
  *(undefined1 *)(*(int *)(this + 4) + sVar1 + iVar2) = 0;
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
  return;
}
