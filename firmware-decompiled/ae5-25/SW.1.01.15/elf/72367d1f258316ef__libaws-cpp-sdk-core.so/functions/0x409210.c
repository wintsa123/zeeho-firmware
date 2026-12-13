// 功能：功能未能确认；可见对 aws_byte_cursor_from_string、aws_byte_cursor_from_c_str 的调用。
// 名称：FUN_00409210
// 地址：0x409210
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00409210(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_48 [8];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [8];

  aws_byte_cursor_from_string(auStack_18,DAT_00672568);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_2c = 0;
  local_20 = 0;
  uStack_1c = uStack_28;
  aws_byte_cursor_from_string(&local_2c,DAT_0067256c);
  aws_byte_cursor_from_string(&uStack_24,DAT_00672574);
  local_40 = local_2c;
  uStack_3c = uStack_28;
  uStack_38 = uStack_24;
  uStack_34 = local_20;
  local_30 = uStack_1c;
  aws_byte_cursor_from_c_str(auStack_48,&DAT_0059a4a0);
  iVar1 = FUN_00408c00(param_1,auStack_48,auStack_18,&local_40,1);
  if (iVar1 != 0) {
    uVar2 = aws_last_error();
    *(undefined4 *)(param_1 + 0x48) = uVar2;
    if (*(int *)(param_1 + 0x48) == 0) {
      *(undefined4 *)(param_1 + 0x48) = 3;
    }
    FUN_004093a0(param_1);
  }
  return;
}
