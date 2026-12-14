// 功能：AWS sappendtemplateprefix 到缓冲区；入参 param_1、param_2、param_3、param_4、param_5，主要调用 FUN_00555184、FUN_00555230、aws_logger_get、FUN_00554320，返回状态码（0 成功、-1 失败等）（日志/常量 "Failed to append to resolved template buffer."）。
// 名称：s_append_template_prefix_to_buffer
// 地址：0x55529a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
s_append_template_prefix_to_buffer
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4,undefined1 param_5
          )

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_50 [8];
  uint *local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined8 local_34;
  undefined8 local_2c;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;

  local_2c = 0;
  local_34 = 0;
  local_48 = param_4;
  local_44 = param_2;
  uStack_40 = param_3;
  local_3c = param_1;
  do {
    iVar1 = FUN_00555184(local_44,uStack_40,0x7d,&local_2c,&local_34);
    if (iVar1 == 0) {
      iVar1 = FUN_00555230(local_3c,(undefined4)local_2c,local_2c._4_4_,local_48,param_5);
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        local_14 = (int *)aws_logger_get();
        if ((local_14 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_14 + 4))(local_14,0x3c04), 1 < uVar2)) {
          (**(code **)*local_14)(local_14,2,0x3c04,"Failed to append to resolved template buffer.");
        }
LAB_005554c4:
        uVar3 = FUN_00554320(0x3c06);
      }
      return uVar3;
    }
    iVar1 = FUN_00555230(local_3c,(undefined4)local_2c,local_2c._4_4_,local_48,param_5);
    if (iVar1 != 0) {
      local_24 = (int *)aws_logger_get();
      if ((local_24 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x3c04), 1 < uVar2)) {
        (**(code **)*local_24)(local_24,2,0x3c04,"Failed to append to resolved template buffer.");
      }
      goto LAB_005554c4;
    }
    if ((*local_48 & 1) == 0) {
      iVar1 = aws_byte_buf_append_byte_dynamic(local_3c,0x7d);
      if (iVar1 != 0) {
        local_20 = (int *)aws_logger_get();
        if ((local_20 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_20 + 4))(local_20,0x3c04), 1 < uVar2)) {
          (**(code **)*local_20)(local_20,2,0x3c04,"Failed to append to resolved template buffer.");
        }
        goto LAB_005554c4;
      }
      aws_byte_cursor_advance(auStack_50,&local_34,1);
      local_44 = (undefined4)local_34;
      uStack_40 = local_34._4_4_;
    }
    else {
      iVar1 = aws_byte_cursor_starts_with(&local_34,&DAT_00687970);
      if (iVar1 == 0) {
        local_18 = (int *)aws_logger_get();
        if ((local_18 != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x3c04), 1 < uVar2)) {
          (**(code **)*local_18)(local_18,2,0x3c04,"Unmatched or unescaped closing curly.");
        }
        goto LAB_005554c4;
      }
      iVar1 = aws_byte_buf_append_byte_dynamic(local_3c,0x7d);
      if (iVar1 != 0) {
        local_1c = (int *)aws_logger_get();
        if ((local_1c != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x3c04), 1 < uVar2)) {
          (**(code **)*local_1c)(local_1c,2,0x3c04,"Failed to append to resolved template buffer.");
        }
        goto LAB_005554c4;
      }
      aws_byte_cursor_advance(auStack_50,&local_34,2);
      local_44 = (undefined4)local_34;
      uStack_40 = local_34._4_4_;
    }
  } while( true );
}
