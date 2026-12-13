// 功能：读取 ahead_kb_store。
// 名称：read_ahead_kb_store
// 地址：0xc0474e8c
// 组件：Linux
// 反编译器：Ghidra 12.2

int read_ahead_kb_store(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint auStack_14 [2];

  iVar2 = *(int *)(param_1 + 0x4c);
  iVar1 = _kstrtoul(param_3,10,auStack_14);
  if (-1 < iVar1) {
    *(uint *)(iVar2 + 8) = auStack_14[0] >> 2;
    iVar1 = param_4;
  }
  return iVar1;
}
