// 功能：ECS/IMDS 返回角色名后的回调：将角色名缓冲转为游标请求 IMDS 凭证；失败时以错误码 0x1809 调用用户回调并销毁上下文。
// 名称：FUN_00417058
// 地址：0x417058
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00417058(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [8];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 *local_18;
  int local_14;

  local_14 = param_3;
  if (((param_1 != (int *)0x0) && (param_2 == 0)) && (*param_1 != 0)) {
    aws_byte_cursor_from_buf(auStack_28,param_1);
    iVar1 = aws_byte_buf_append_dynamic(local_14 + 0xc,auStack_28);
    if (iVar1 == 0) {
      local_18 = *(undefined4 **)(*(int *)(local_14 + 4) + 0x10);
      uVar2 = *local_18;
      aws_byte_cursor_from_buf(&local_20,local_14 + 0xc);
      iVar1 = aws_imds_client_get_credentials(uVar2,local_20,uStack_1c,0x41702d,param_3);
      if (iVar1 == 0) {
        return;
      }
    }
  }
  (**(code **)(local_14 + 8))(0,0x1809,*(undefined4 *)(local_14 + 0x1c));
  FUN_00416f80(local_14);
  return;
}
