// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008df82、FUN_0008df9a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000627e0
// 地址：0x627e0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000627e0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_c;

  local_c = 0;
  uVar1 = FUN_0008df82(param_1);
  iVar2 = FUN_0008df9a(uVar1);
  if (iVar2 == 0x197) {
    while (*(int *)((local_c + 0x16) * 4 + param_1 + 4) != 0) {
      local_c = local_c + 1;
    }
    if (local_c == 4) {
      uVar1 = 0x2ab;
    }
    else if (local_c == 2) {
      uVar1 = 0x2aa;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
