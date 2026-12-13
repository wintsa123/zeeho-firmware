// 功能：功能未能确认；可见对 aws_logger_get、aws_socket_is_open 的调用。
// 名称：FUN_0046bde4
// 地址：0x46bde4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0046bde4(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_20 [8];
  int *local_18;
  undefined4 *local_14;

  local_14 = *(undefined4 **)(param_1 + 0xc);
  local_18 = (int *)aws_logger_get();
  if ((local_18 != (int *)0x0) && (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x403), 5 < uVar2))
  {
    (**(code **)*local_18)(local_18,6,0x403,"id=%p: writing message of size %llu",param_1);
  }
  cVar1 = aws_socket_is_open(*local_14);
  if (cVar1 == '\x01') {
    aws_byte_cursor_from_buf(auStack_20,param_3 + 4);
    iVar4 = aws_socket_write(*local_14,auStack_20,0x46bd11,param_3);
    if (iVar4 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  else {
    uVar3 = FUN_0046b750(0x41b);
  }
  return uVar3;
}
