// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1b0、0x1cc。
// 名称：FUN_0002f79c
// 地址：0x2f79c
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0002f79c(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int in_stack_00000000;
  int *in_stack_00000004;
  int in_stack_00000008;

  iVar4 = *(int *)(param_1 + 0x1b0);
  iVar5 = *(int *)(iVar4 + 0x18);
  if (iVar5 == 0) {
    iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x1c))
                      (param_1,*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0x14),
                       *(undefined4 *)(iVar4 + 0x10),0);
    iVar5 = *(int *)(iVar4 + 0x18);
    *(int *)(iVar4 + 0xc) = iVar1;
  }
  else {
    iVar1 = *(int *)(iVar4 + 0xc);
  }
  uVar2 = in_stack_00000008 - *in_stack_00000004;
  uVar3 = *(int *)(param_1 + 0x74) - *(int *)(iVar4 + 0x14);
  if (uVar2 <= uVar3) {
    uVar3 = uVar2;
  }
  uVar2 = *(int *)(iVar4 + 0x10) - iVar5;
  if (uVar2 <= uVar3) {
    uVar3 = uVar2;
  }
  (**(code **)(*(int *)(param_1 + 0x1cc) + 4))
            (param_1,iVar1 + iVar5 * 4,in_stack_00000000 + *in_stack_00000004 * 4,uVar3);
  *in_stack_00000004 = *in_stack_00000004 + uVar3;
  uVar3 = uVar3 + *(int *)(iVar4 + 0x18);
  *(uint *)(iVar4 + 0x18) = uVar3;
  if (*(uint *)(iVar4 + 0x10) <= uVar3) {
    *(undefined4 *)(iVar4 + 0x18) = 0;
    *(uint *)(iVar4 + 0x14) = *(uint *)(iVar4 + 0x10) + *(int *)(iVar4 + 0x14);
  }
  return;
}
