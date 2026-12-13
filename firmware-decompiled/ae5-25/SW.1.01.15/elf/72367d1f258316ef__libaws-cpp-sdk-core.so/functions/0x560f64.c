// 功能：功能未能确认；可见对 aws_byte_cursor_advance 的调用。
// 名称：FUN_00560f64
// 地址：0x560f64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_00560f64(int *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 auStack_18 [8];
  undefined1 *local_10;
  int *local_c;

  iVar1 = *param_1;
  if (iVar1 != 0) {
    *param_2 = *(undefined1 *)param_1[1];
    local_10 = param_2;
    local_c = param_1;
    aws_byte_cursor_advance(auStack_18,param_1,1);
  }
  return iVar1 != 0;
}
