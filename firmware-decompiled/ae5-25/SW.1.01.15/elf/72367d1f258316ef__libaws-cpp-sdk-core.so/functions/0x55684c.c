// 功能：校验 aws_array_list 描述符是否有效：检查字段组合（长度为 0 时数据指针可为空、非零长度时数据指针与容量必须匹配）、容量计算无溢出并返回布尔结果；入参 param_1，返回单字节标志/状态。
// 名称：FUN_0055684c
// 地址：0x55684c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_0055684c(int param_1)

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
    iVar1 = FUN_00556702(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),local_10);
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
