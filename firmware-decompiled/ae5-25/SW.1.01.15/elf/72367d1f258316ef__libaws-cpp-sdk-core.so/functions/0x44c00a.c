// 功能：功能未能确认；可见对 aws_byte_cursor_from_string、aws_byte_cursor_eq_ignore_case 的调用。
// 名称：FUN_0044c00a
// 地址：0x44c00a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0044c00a(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [8];
  undefined4 *local_10;
  uint local_c;

  local_10 = *(undefined4 **)(param_1 + 0xc);
  if ((local_10[2] == 0) && (param_2 == 0)) {
    aws_byte_cursor_from_string(auStack_18,DAT_00673844);
    for (local_c = 0; local_c < param_4; local_c = local_c + 1) {
      puVar3 = (undefined4 *)(param_3 + local_c * 0x14);
      local_20 = *puVar3;
      uStack_1c = puVar3[1];
      iVar1 = aws_byte_cursor_eq_ignore_case(auStack_18,&local_20);
      if (iVar1 != 0) {
        aws_string_destroy(local_10[3]);
        param_3 = param_3 + local_c * 0x14;
        local_28 = *(undefined4 *)(param_3 + 8);
        uStack_24 = *(undefined4 *)(param_3 + 0xc);
        uVar2 = aws_string_new_from_cursor(*local_10,&local_28);
        local_10[3] = uVar2;
        return 0;
      }
    }
  }
  return 0;
}
