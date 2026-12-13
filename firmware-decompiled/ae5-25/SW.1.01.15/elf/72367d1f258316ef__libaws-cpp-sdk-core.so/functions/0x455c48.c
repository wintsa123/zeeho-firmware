// 功能：功能未能确认；可见对 aws_mem_acquire、aws_socket_init 的调用。
// 名称：FUN_00455c48
// 地址：0x455c48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00455c48(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;

  uVar5 = *(undefined4 *)**(undefined4 **)(param_2 + 0xd8);
  if (param_3 == 0) {
    uVar1 = aws_mem_acquire(uVar5,0x124);
    iVar2 = aws_socket_init(uVar1,uVar5,param_2 + 0x98);
    if (iVar2 == 0) {
      iVar2 = aws_socket_connect(uVar1,param_2 + 0x28,*(undefined4 *)(param_2 + 0xdc),0x45595d,
                                 *(undefined4 *)(param_2 + 0xd8));
      if (iVar2 == 0) goto LAB_00455dd4;
      aws_host_resolver_record_connection_failure
                (*(undefined4 *)(**(int **)(param_2 + 0xd8) + 8),param_2 + 0xb0);
      aws_socket_clean_up(uVar1);
    }
    aws_mem_release(uVar5,uVar1);
  }
  uVar1 = aws_last_error();
  *(char *)(*(int *)(param_2 + 0xd8) + 0x75) = *(char *)(*(int *)(param_2 + 0xd8) + 0x75) + '\x01';
  if (*(char *)(*(int *)(param_2 + 0xd8) + 0x75) == *(char *)(*(int *)(param_2 + 0xd8) + 0x74)) {
    piVar3 = (int *)aws_logger_get();
    if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x409), 1 < uVar4)) {
      (**(code **)*piVar3)
                (piVar3,2,0x409,"id=%p: Last attempt failed to create socket with error %d",
                 **(undefined4 **)(param_2 + 0xd8),uVar1);
    }
    FUN_0045537c(*(undefined4 *)(param_2 + 0xd8),uVar1,0);
  }
  else {
    piVar3 = (int *)aws_logger_get();
    if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x409), 4 < uVar4)) {
      (**(code **)*piVar3)
                (piVar3,5,0x409,
                 "id=%p: Socket connect attempt %d/%d failed with error %d. More attempts ongoing..."
                 ,**(undefined4 **)(param_2 + 0xd8),*(undefined1 *)(*(int *)(param_2 + 0xd8) + 0x75)
                 ,*(undefined1 *)(*(int *)(param_2 + 0xd8) + 0x74),uVar1);
    }
  }
  FUN_00455128(*(undefined4 *)(param_2 + 0xd8));
LAB_00455dd4:
  aws_host_address_clean_up(param_2 + 0xb0);
  aws_mem_release(uVar5,param_2);
  return;
}
