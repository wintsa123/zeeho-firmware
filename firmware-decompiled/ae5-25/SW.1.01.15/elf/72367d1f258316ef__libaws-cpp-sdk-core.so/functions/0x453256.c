// 功能：功能未能确认；可见对 aws_message_pool_acquire、aws_logger_get 的调用。
// 名称：aws_channel_acquire_message_from_pool
// 地址：0x453256
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_channel_acquire_message_from_pool(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;

  iVar1 = aws_message_pool_acquire(*(undefined4 *)(param_1 + 0xc),param_2,param_3);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x20) = param_1;
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x408), 5 < uVar3)) {
      (**(code **)*piVar2)
                (piVar2,6,0x408,
                 "id=%p: acquired message %p of capacity %zu from pool %p. Requested size was %zu",
                 param_1,iVar1,*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(param_1 + 0xc),param_3);
    }
  }
  return iVar1;
}
