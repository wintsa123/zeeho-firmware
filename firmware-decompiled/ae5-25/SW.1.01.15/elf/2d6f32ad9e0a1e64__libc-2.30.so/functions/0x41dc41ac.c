// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41dc3c40、list，使用字符串 "corrupted size vs. prev_size"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41dc41ac
// 地址：0x41dc41ac
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc41ac(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;

  uVar1 = *(uint *)(param_1 + 4);
  uVar4 = uVar1 & 0xfffffff8;
  if (uVar4 != *(uint *)(param_1 + uVar4)) {
                    /* WARNING: Subroutine does not return */
    FUN_41dc3c40("corrupted size vs. prev_size");
  }
  iVar5 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 0xc);
  if ((param_1 != *(int *)(iVar5 + 0xc)) || (param_1 != *(int *)(iVar3 + 8))) {
                    /* WARNING: Subroutine does not return */
    FUN_41dc3c40("corrupted double-linked list");
  }
  *(int *)(iVar5 + 0xc) = iVar3;
  *(int *)(iVar3 + 8) = iVar5;
  if ((0x1ff < uVar1) && (iVar3 = *(int *)(param_1 + 0x10), iVar3 != 0)) {
    if ((param_1 != *(int *)(iVar3 + 0x14)) ||
       (iVar2 = *(int *)(param_1 + 0x14), param_1 != *(int *)(iVar2 + 0x10))) {
                    /* WARNING: Subroutine does not return */
      FUN_41dc3c40("corrupted double-linked list (not small)");
    }
    if (*(int *)(iVar5 + 0x10) == 0) {
      bVar6 = param_1 != iVar3;
      if (bVar6) {
        *(int *)(iVar5 + 0x10) = iVar3;
        iVar3 = *(int *)(param_1 + 0x10);
        *(int *)(iVar5 + 0x14) = iVar2;
      }
      else {
        *(int *)(iVar5 + 0x10) = iVar5;
        *(int *)(iVar5 + 0x14) = iVar5;
      }
      if (bVar6) {
        *(int *)(iVar3 + 0x14) = iVar5;
        iVar3 = *(int *)(param_1 + 0x14);
      }
      if (bVar6) {
        *(int *)(iVar3 + 0x10) = iVar5;
      }
      return;
    }
    *(int *)(iVar3 + 0x14) = iVar2;
    *(int *)(*(int *)(param_1 + 0x14) + 0x10) = iVar3;
  }
  return;
}
