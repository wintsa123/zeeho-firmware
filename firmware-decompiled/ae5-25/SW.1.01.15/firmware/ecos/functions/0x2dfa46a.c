// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02df00d8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dfa46a
// 地址：0x2dfa46a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dfa46a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 local_1c;

  local_20 = 0;
  local_1c = 0;
  uVar2 = *(undefined4 *)(param_1 + 0x9e4);
  *(int *)(param_1 + 0x9e4) = *(int *)(param_1 + 0x9f8);
  *(int *)(param_1 + 0x998) = *(int *)(param_1 + 0x2b0) + *(int *)(param_1 + 0x9f8) * 0x608;
  iVar1 = FUN_ram_02df00d8(param_1,0x23,*(int *)(param_1 + 0x4f0) + -1,&local_20);
  if (iVar1 == 0xb) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x9e4) = uVar2;
  *(int *)(param_1 + 0x4f0) = *(int *)(param_1 + 0x4f0) + 1;
  return local_20;
}
