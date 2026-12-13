// 功能：功能未能确认；可见对 aws_byte_cursor_from_buf、aws_byte_buf_clean_up 的调用。
// 名称：FUN_00570d50
// 地址：0x570d50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00570d50(void *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_18 [8];
  void *local_10;
  uint local_c;

  local_c = 0;
  local_10 = param_1;
  aws_byte_cursor_from_buf(auStack_18,(int)param_1 + 8);
  while (local_c < 4) {
    (*(code *)(&PTR_FUN_00571366_1_006881d8)[local_c])(&local_10,auStack_18);
  }
  if (local_c == 4) {
    uVar1 = 0;
  }
  else {
    aws_byte_buf_clean_up((int)param_1 + 8);
    memset(param_1,0,100);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
