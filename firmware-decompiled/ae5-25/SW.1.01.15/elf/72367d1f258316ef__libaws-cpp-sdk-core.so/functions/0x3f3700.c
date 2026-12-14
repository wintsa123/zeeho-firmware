// 功能：校验 aws_array_list 结构完整性：检查列表指针、data/length 一致性、item_size*capacity 无溢出且 length/current_size 在容量内。
// 名称：FUN_003f3700
// 地址：0x3f3700
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003f3700(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint local_10 [2];

  if (param_1 == 0) {
    uVar3 = 0;
  }
  else {
    local_10[0] = 0;
    iVar2 = FUN_003f36e0(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),local_10);
    if (((*(int *)(param_1 + 4) == 0) && (*(int *)(param_1 + 0x10) != 0)) ||
       ((*(int *)(param_1 + 4) != 0 &&
        ((*(int *)(param_1 + 4) != 0 && (*(int *)(param_1 + 0x10) == 0)))))) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if ((((iVar2 == 0) && (local_10[0] <= *(uint *)(param_1 + 4))) && (bVar1)) &&
       (*(int *)(param_1 + 0xc) != 0)) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}
