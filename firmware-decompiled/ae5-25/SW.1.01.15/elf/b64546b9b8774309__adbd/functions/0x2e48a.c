// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002dd30，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0002e48a
// 地址：0x2e48a
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_0002e48a(int *param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *local_20;
  uint local_c;

  iVar1 = FUN_0002dd30(param_1);
  iVar2 = iVar1 + 0xe;
  if (-1 < iVar1 + 7) {
    iVar2 = iVar1 + 7;
  }
  local_20 = param_2;
  local_c = iVar2 >> 3;
  while (uVar3 = local_c - 1, local_c != 0) {
    local_c = local_c + 2;
    if (-1 < (int)uVar3) {
      local_c = uVar3;
    }
    uVar4 = uVar3 & 3;
    if (-1 < (int)-uVar3) {
      uVar4 = -(-uVar3 & 3);
    }
    *local_20 = (char)(*(uint *)(((int)local_c >> 2) * 4 + *param_1) >> ((uVar4 & 0x1f) << 3));
    local_20 = local_20 + 1;
    local_c = uVar3;
  }
  return iVar2 >> 3;
}
