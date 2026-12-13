// 功能：功能未能确认；可见对 aws_byte_cursor_from_buf、__errno_location 的调用。
// 名称：FUN_00468a94
// 地址：0x468a94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_00468a94(int param_1,uint *param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_30 [8];
  uint local_28 [2];
  uint local_20;
  uint local_1c;
  undefined4 *local_18;
  int local_14;
  uint local_10;
  uint local_c;

  aws_byte_cursor_from_buf(local_28,param_2);
  local_c = 0;
  do {
    if (*param_2 <= local_c) {
      if (local_c == 0) {
        piVar2 = __errno_location();
        *piVar2 = 0xb;
        return 0xffffffff;
      }
      return local_c;
    }
    local_10 = aws_channel_slot_upstream_message_overhead(*(undefined4 *)(param_1 + 0x80));
    local_14 = (*param_2 - local_c) + local_10;
    local_18 = (undefined4 *)
               aws_channel_acquire_message_from_pool
                         (*(undefined4 *)(*(int *)(param_1 + 0x80) + 4),0,local_14);
    if ((local_18 == (undefined4 *)0x0) || ((uint)local_18[3] <= local_10)) {
      piVar2 = __errno_location();
      *piVar2 = 0xc;
      return 0xffffffff;
    }
    local_1c = local_18[3] - local_10;
    local_20 = local_28[0];
    if (local_1c <= local_28[0]) {
      local_20 = local_1c;
    }
    aws_byte_cursor_advance(auStack_30,local_28,local_20);
    iVar1 = aws_byte_buf_append(local_18 + 1,auStack_30);
    if (iVar1 != 0) {
      aws_mem_release(*local_18,local_18);
      return 0xffffffff;
    }
    local_c = local_18[1] + local_c;
    if (local_c == *param_2) {
      local_18[9] = *(undefined4 *)(param_1 + 0xb4);
      local_18[10] = *(undefined4 *)(param_1 + 0xf8);
      *(undefined4 *)(param_1 + 0xb4) = 0;
      *(undefined4 *)(param_1 + 0xf8) = 0;
    }
    iVar1 = aws_channel_slot_send_message(*(undefined4 *)(param_1 + 0x80),local_18,1);
  } while (iVar1 == 0);
  aws_mem_release(*local_18,local_18);
  piVar2 = __errno_location();
  *piVar2 = 0x20;
  return 0xffffffff;
}
