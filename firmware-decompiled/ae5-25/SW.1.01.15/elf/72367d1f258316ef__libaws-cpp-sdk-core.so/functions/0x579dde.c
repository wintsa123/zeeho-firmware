// 功能：校验反向索引数组结构：验证分配状态、容量为 4 字节、长度与容器一致及数据指针，或为空结构，合法返回 1
// 名称：aws_priority_queue_backpointers_valid
// 地址：0x579dde
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 aws_priority_queue_backpointers_valid(int param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  undefined1 uVar4;

  if (param_1 == 0) {
    uVar4 = 0;
  }
  else {
    iVar1 = FUN_00578ce4(param_1 + 0x18);
    if (((iVar1 == 0) || (*(int *)(param_1 + 0x1c) == 0)) || (*(int *)(param_1 + 0x28) == 0)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (((*(int *)(param_1 + 0x1c) == 0) && (*(int *)(param_1 + 0x20) == 0)) &&
       (*(int *)(param_1 + 0x28) == 0)) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    if ((bVar3) ||
       (((*(int *)(param_1 + 0x24) == 4 && (*(int *)(param_1 + 0x20) == *(int *)(param_1 + 0xc))) &&
        (*(int *)(param_1 + 0x1c) != 0)))) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    if (((bVar2) && (bVar3)) || (iVar1 = FUN_00578906(param_1 + 0x18,0x14), iVar1 != 0)) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
  }
  return uVar4;
}
