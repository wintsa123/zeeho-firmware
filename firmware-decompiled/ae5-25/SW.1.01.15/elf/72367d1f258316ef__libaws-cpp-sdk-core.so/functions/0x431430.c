// 功能：状态 3：从待发 chunk 链表取首块设为当前块并递增块序号，记录 "Begin sending chunk" 日志后进入状态 4；链表为空时继续等待返回 0
// 名称：FUN_00431430
// 地址：0x431430
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00431430(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;

  iVar1 = FUN_0042f6a0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x14));
  if (iVar1 == 0) {
    iVar1 = FUN_0042f84c(*(undefined4 *)(*(int *)(param_1 + 8) + 0x14));
    *(int *)(param_1 + 0x18) = iVar1 + -0x18;
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x805), 5 < uVar3)) {
      (**(code **)*piVar2)
                (piVar2,6,0x805,"id=%p: Begin sending chunk %zu with size %llu",
                 *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x1c),
                 *(undefined4 *)(*(int *)(param_1 + 0x18) + 8),
                 *(undefined4 *)(*(int *)(param_1 + 0x18) + 0xc),param_2);
    }
    uVar4 = FUN_004312bc(param_1,4);
  }
  else {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x805), 5 < uVar3)) {
      (**(code **)*piVar2)
                (piVar2,6,0x805,"id=%p: %s",*(undefined4 *)(param_1 + 0x20),
                 "No chunks ready to send, waiting for more...");
    }
    uVar4 = 0;
  }
  return uVar4;
}
