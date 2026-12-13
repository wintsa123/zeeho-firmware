// 功能：功能未能确认；可见对 aws_byte_cursor_from_string、aws_byte_cursor_from_buf 的调用。
// 名称：FUN_004092d0
// 地址：0x4092d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004092d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined1 auStack_50 [8];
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
  undefined4 *local_18;
  uint local_14;

  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_2c = 0;
  local_20 = 0;
  uStack_1c = uStack_28;
  aws_byte_cursor_from_string(&local_2c,DAT_00672570);
  aws_byte_cursor_from_buf(&uStack_24,param_1 + 0x28);
  local_40 = local_2c;
  uStack_3c = uStack_28;
  uStack_38 = uStack_24;
  uStack_34 = local_20;
  local_30 = uStack_1c;
  local_18 = (undefined4 *)0x0;
  bVar3 = *(char *)(param_1 + 0x40) != '\0';
  if (bVar3) {
    local_18 = &local_40;
  }
  local_14 = (uint)bVar3;
  aws_byte_cursor_from_c_str(auStack_48,&DAT_0059a4a4);
  aws_byte_cursor_from_string(auStack_50,*(undefined4 *)(param_1 + 0x38));
  iVar1 = FUN_00408c00(param_1,auStack_48,auStack_50,local_18,local_14);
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
