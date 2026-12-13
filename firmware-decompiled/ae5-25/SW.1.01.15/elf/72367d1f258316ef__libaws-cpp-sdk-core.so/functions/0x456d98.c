// 功能：功能未能确认；可见对 aws_logger_get、aws_channel_destroy 的调用。
// 名称：FUN_00456d98
// 地址：0x456d98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00456d98(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  puVar3 = *(undefined4 **)(param_3 + 8);
  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x409), 4 < uVar2)) {
    (**(code **)*piVar1)
              (piVar1,5,0x409,"id=%p: channel %p shutdown with error %d.",*puVar3,param_1,param_2);
  }
  uVar4 = *(undefined4 *)*puVar3;
  if (*(char *)(param_3 + 0xc) == '\x01') {
    (*(code *)puVar3[0x4b])((undefined4 *)*puVar3,param_2,param_1,puVar3[0x65]);
  }
  else {
    if (param_2 == 0) {
      param_2 = 3;
    }
    FUN_00456888(param_3,param_2,0);
  }
  aws_channel_destroy(param_1);
  aws_socket_clean_up(*(undefined4 *)(param_3 + 4));
  aws_mem_release(uVar4,*(undefined4 *)(param_3 + 4));
  FUN_00456866(*(undefined4 *)(param_3 + 8));
  aws_mem_release(uVar4,param_3);
  return;
}
