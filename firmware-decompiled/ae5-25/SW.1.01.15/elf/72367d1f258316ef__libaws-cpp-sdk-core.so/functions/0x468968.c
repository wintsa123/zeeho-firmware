// 功能：功能未能确认；可见对 aws_byte_cursor_from_buf、aws_byte_cursor_advance 的调用。
// 名称：FUN_00468968
// 地址：0x468968
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_00468968(int param_1,uint *param_2)

{
  char cVar1;
  int *piVar2;
  undefined1 auStack_38 [8];
  uint *local_30;
  int local_2c;
  undefined1 auStack_28 [8];
  uint local_20;
  uint local_1c;
  uint local_18;
  undefined4 *local_14;
  int local_10;
  uint local_c;

  local_c = 0;
  local_30 = param_2;
  local_2c = param_1;
  while ((cVar1 = FUN_00467cb0(local_2c + 0x84), cVar1 != '\x01' && (local_c < *local_30))) {
    local_10 = FUN_004682a4(local_2c + 0x84);
    local_14 = (undefined4 *)(local_10 + -0x2c);
    local_18 = *(int *)(local_10 + -0x28) - *(int *)(local_10 + -0x10);
    local_1c = *local_30 - local_c;
    local_20 = local_18;
    if (local_1c <= local_18) {
      local_20 = local_1c;
    }
    aws_byte_cursor_from_buf(auStack_28,local_10 + -0x28);
    aws_byte_cursor_advance(auStack_38,auStack_28,local_14[7]);
    aws_byte_cursor_read(auStack_28,local_30[1] + local_c,local_20);
    local_c = local_20 + local_c;
    local_14[7] = local_14[7] + local_20;
    if (local_14[7] == local_14[1]) {
      aws_mem_release(*local_14,local_14);
    }
    else {
      FUN_004680e8(local_2c + 0x84,local_14 + 0xb);
    }
  }
  if (local_c == 0) {
    piVar2 = __errno_location();
    *piVar2 = 0xb;
    local_c = 0xffffffff;
  }
  return local_c;
}
