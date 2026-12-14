// 功能：校验配置结构：检查非空、字段 +8 与 +0xc 的 32 位乘积不溢出且不大于字段 +4、字段 +0xc 非零，并要求字段 +4 与 +0x10 同时为零或同时非零，全部满足返回 1。
// 名称：FUN_00427ee8
// 地址：0x427ee8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00427ee8(int param_1)

{
  int iVar1;
  bool bVar2;
  undefined1 uVar3;
  uint local_10 [2];

  if (param_1 == 0) {
    uVar3 = 0;
  }
  else {
    local_10[0] = 0;
    iVar1 = FUN_00427ec8(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),local_10);
    if (((*(int *)(param_1 + 4) == 0) && (*(int *)(param_1 + 0x10) != 0)) ||
       ((*(int *)(param_1 + 4) != 0 &&
        ((*(int *)(param_1 + 4) != 0 && (*(int *)(param_1 + 0x10) == 0)))))) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if ((((iVar1 != 0) || (*(uint *)(param_1 + 4) < local_10[0])) || (!bVar2)) ||
       (*(int *)(param_1 + 0xc) == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  return uVar3;
}
