// 功能：功能未能确认；可见对 aws_byte_buf_reserve_relative 的调用。
// 名称：FUN_005719fc
// 地址：0x5719fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005719fc(undefined4 param_1,int *param_2,code *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined1 *local_10;
  undefined1 *local_c;

  local_c = (undefined1 *)param_2[1];
  local_10 = (undefined1 *)(*param_2 + param_2[1]);
  local_14 = 0;
  iVar1 = FUN_00570828(3,*param_2,&local_14);
  if (iVar1 == 0) {
    iVar1 = aws_byte_buf_reserve_relative(param_1,local_14);
    if (iVar1 == 0) {
      for (; local_c < local_10; local_c = local_c + 1) {
        (*param_3)(param_1,*local_c);
      }
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
