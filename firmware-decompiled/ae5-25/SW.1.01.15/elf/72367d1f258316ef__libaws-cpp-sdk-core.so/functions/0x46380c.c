// 功能：功能未能确认；可见对 aws_socket_is_open、aws_logger_get 的调用。
// 名称：aws_socket_clean_up
// 地址：0x46380c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_socket_clean_up(void *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;

  if (*(int *)((int)param_1 + 0x120) != 0) {
    uVar4 = *(undefined4 *)((int)param_1 + 0xf8);
    iVar1 = aws_socket_is_open(param_1);
    if (iVar1 != 0) {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x402), 4 < uVar3)) {
        (**(code **)*piVar2)(piVar2,5,0x402,"id=%p fd=%d: is still open, closing...",param_1,uVar4);
      }
      aws_socket_close(param_1);
    }
    iVar1 = aws_ref_count_release(*(int *)((int)param_1 + 0x120) + 0x4c);
    if (iVar1 != 0) {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x402), 4 < uVar3)) {
        (**(code **)*piVar2)
                  (piVar2,5,0x402,
                   "id=%p fd=%d: is still pending io letting it dangle and cleaning up later.",
                   param_1,uVar4);
      }
    }
    memset(param_1,0,0x124);
    *(undefined4 *)((int)param_1 + 0xf8) = 0xffffffff;
  }
  return;
}
