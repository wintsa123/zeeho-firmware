// 功能：功能未能确认；可见对 aws_byte_cursor_advance 的调用。
// 名称：FUN_00560f9a
// 地址：0x560f9a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00560f9a(int *param_1,char param_2)

{
  undefined4 uVar1;
  undefined1 auStack_18 [11];
  char local_d;
  int *local_c;

  if ((*param_1 == 0) || (param_2 != *(char *)param_1[1])) {
    uVar1 = 0;
  }
  else {
    local_d = param_2;
    local_c = param_1;
    aws_byte_cursor_advance(auStack_18,param_1,1);
    uVar1 = 1;
  }
  return uVar1;
}
