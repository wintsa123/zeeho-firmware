// 功能：功能未能确认；可见对 aws_byte_cursor_from_buf、aws_byte_cursor_split_on_char 的调用。
// 名称：FUN_00409fe8
// 地址：0x409fe8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00409fe8(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [20];
  undefined4 *local_c;

  local_c = param_3;
  memset(auStack_20,0,0x14);
  if ((param_1 != 0) && (param_2 == 0)) {
    aws_byte_cursor_from_buf(auStack_28,param_1);
    iVar1 = FUN_00407492(auStack_20,*local_c,10,8);
    if (iVar1 == 0) {
      aws_byte_cursor_split_on_char(auStack_28,10,auStack_20);
    }
  }
  (*(code *)local_c[1])(auStack_20,param_2,local_c[2]);
  FUN_004076b2(auStack_20);
  aws_mem_release(*local_c,local_c);
  return;
}
