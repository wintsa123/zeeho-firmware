// 功能：功能未能确认；可见对 s2n_send、aws_logger_get 的调用。
// 名称：FUN_004693f8
// 地址：0x4693f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004693f8(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 auStack_24 [4];
  int local_20;
  int *local_1c;
  int local_18;
  int local_14;

  local_14 = *(int *)(param_1 + 0xc);
  if (*(int *)(local_14 + 0x110) == 2) {
    *(undefined4 *)(local_14 + 0xb4) = param_3[9];
    *(undefined4 *)(local_14 + 0xf8) = param_3[10];
    local_18 = s2n_send(*(undefined4 *)(local_14 + 0x78),param_3[2],param_3[1],auStack_24);
    local_1c = (int *)aws_logger_get();
    if ((local_1c != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x404), 5 < uVar2)) {
      (**(code **)*local_1c)(local_1c,6,0x404,"id=%p: Bytes written: %llu",param_1);
    }
    local_20 = param_3[1];
    if (local_18 < local_20) {
      uVar1 = FUN_004672f0(0x407);
    }
    else {
      aws_mem_release(*param_3,param_3);
      uVar1 = 0;
    }
  }
  else {
    uVar1 = FUN_004672f0(0x406);
  }
  return uVar1;
}
