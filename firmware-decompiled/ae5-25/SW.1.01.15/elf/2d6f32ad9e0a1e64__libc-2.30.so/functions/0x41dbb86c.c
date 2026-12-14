// 功能：实现 _IO_wmarker_delta：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x100，返回处理结果。
// 名称：_IO_wmarker_delta
// 地址：0x41dbb86c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int _IO_wmarker_delta(int param_1)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;

  puVar3 = *(uint **)(param_1 + 4);
  if (puVar3 == (uint *)0x0) {
    return -1;
  }
  piVar1 = (int *)puVar3[0x17];
  if ((*puVar3 & 0x100) == 0) {
    iVar2 = piVar1[2];
  }
  else {
    iVar2 = piVar1[1];
  }
  return *(int *)(param_1 + 8) - (*piVar1 - iVar2 >> 2);
}
