// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_uldivmod、CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00213e5a
// 地址：0x213e5a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00213e5a(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined8 uVar4;
  uint local_18;
  int iStack_14;
  uint local_10;
  int iStack_c;

  local_10 = *(uint *)(param_1 + 0x60);
  iStack_c = *(int *)(param_1 + 100);
  iVar1 = *(int *)(param_1 + 0x50);
  iVar2 = *(int *)(param_1 + 0x54);
  uVar4 = __aeabi_uldivmod(iVar1 + -1,iVar2 + -1 + (uint)(iVar1 != 0),local_10,iStack_c);
  local_18 = (uint)uVar4;
  iStack_14 = (int)((ulonglong)uVar4 >> 0x20) + (uint)(0xfffffffe < local_18);
  while( true ) {
    local_18 = local_18 + 1;
    bVar3 = iStack_14 == 0;
    if (iStack_14 == 0) {
      bVar3 = local_18 < 0x2711;
    }
    if (bVar3) break;
    bVar3 = CARRY4(local_10,local_10);
    local_10 = local_10 * 2;
    iStack_c = iStack_c * 2 + (uint)bVar3;
    uVar4 = __aeabi_uldivmod(iVar1 + -1,iVar2 + -1 + (uint)(iVar1 != 0),local_10,iStack_c);
    local_18 = (uint)uVar4;
    iStack_14 = (int)((ulonglong)uVar4 >> 0x20) + (uint)(0xfffffffe < local_18);
  }
  *(uint *)(param_1 + 0x60) = local_10;
  *(int *)(param_1 + 100) = iStack_c;
  return;
}
