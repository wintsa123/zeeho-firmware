// 功能：功能未能确认；可见对 listen、aws_logger_get 的调用。
// 名称：aws_socket_listen
// 地址：0x464cb8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_socket_listen(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;

  if (*(int *)(param_1 + 0x108) == 0x10) {
    iVar4 = listen(*(int *)(param_1 + 0xf8),param_2);
    if (iVar4 == 0) {
      piVar1 = (int *)aws_logger_get();
      if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x402), 3 < uVar2)) {
        (**(code **)*piVar1)
                  (piVar1,4,0x402,"id=%p fd=%d: successfully listening",param_1,
                   *(undefined4 *)(param_1 + 0xf8));
      }
      *(undefined4 *)(param_1 + 0x108) = 0x20;
      uVar3 = 0;
    }
    else {
      piVar1 = __errno_location();
      iVar4 = *piVar1;
      piVar1 = (int *)aws_logger_get();
      if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x402), 1 < uVar2)) {
        (**(code **)*piVar1)
                  (piVar1,2,0x402,"id=%p fd=%d: listen failed with error code %d",param_1,
                   *(undefined4 *)(param_1 + 0xf8),iVar4);
      }
      *(undefined4 *)(param_1 + 0x108) = 0x80;
      uVar3 = FUN_00463368(iVar4);
      uVar3 = FUN_00462820(uVar3);
    }
  }
  else {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x402), 1 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,2,0x402,
                 "id=%p fd=%d: invalid state for listen operation. You must call bind first.",
                 param_1,*(undefined4 *)(param_1 + 0xf8));
    }
    uVar3 = FUN_00462820(0x420);
  }
  return uVar3;
}
