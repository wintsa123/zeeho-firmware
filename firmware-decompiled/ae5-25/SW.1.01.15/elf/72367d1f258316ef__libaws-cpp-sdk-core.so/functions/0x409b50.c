// 功能：检查 IMDS 缓存 token 是否有效：有效则复制 token 并返回 0；过期则清标志并触发 token 获取，同时把请求加入等待队列，返回 1/2 表示状态。
// 名称：FUN_00409b50
// 地址：0x409b50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_00409b50(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  bool bVar5;
  undefined1 auStack_50 [8];
  undefined8 local_48;
  undefined1 auStack_3c [16];
  int *local_2c;
  int *local_28;
  int *local_24;
  int local_20;
  int *local_1c;
  undefined4 *local_18;
  uint local_14;

  local_18 = *(undefined4 **)(param_1 + 4);
  local_14 = 2;
  FUN_00407bdc(auStack_3c);
  local_48 = 0;
  (**(code **)(*(int *)(*(int *)(param_1 + 4) + 0xc) + 0x28))(&local_48);
  aws_mutex_lock(local_18 + 0x13);
  if (local_18[0xe] == 1) {
    bVar5 = local_48._4_4_ <= (uint)local_18[0xd];
    if (local_18[0xd] == local_48._4_4_) {
      bVar5 = (uint)local_48 <= (uint)local_18[0xc];
    }
    if (bVar5) {
      aws_byte_buf_reset(param_1 + 0x28,1);
      aws_byte_cursor_from_buf(auStack_50,local_18 + 7);
      iVar2 = aws_byte_buf_append_dynamic(param_1 + 0x28,auStack_50);
      if (iVar2 == 0) {
        local_14 = 0;
      }
      else {
        local_14 = 2;
      }
    }
    else {
      local_18[0xe] = 0;
      local_1c = (int *)aws_logger_get();
      if ((local_1c != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_1c + 4))(local_1c,0x1804), 4 < uVar1)) {
        (**(code **)*local_1c)
                  (local_1c,5,0x1804,
                   "(id=%p) IMDS client\'s cached token expired. Fetching new token for requester %p."
                   ,local_18,param_1);
      }
    }
  }
  if (local_18[0xe] != 1) {
    local_14 = 1;
    local_20 = aws_mem_calloc(*local_18,1,0xc);
    *(int *)(local_20 + 8) = param_1;
    FUN_00407e58(local_18 + 0xf,local_20);
    if (local_18[0xe] == 0) {
      iVar2 = FUN_00409144(local_18);
      if (iVar2 == 0) {
        local_18[0xe] = 2;
      }
      else {
        local_14 = 2;
        FUN_004080e4(auStack_3c,local_18 + 0xf);
      }
    }
  }
  aws_mutex_unlock(local_18 + 0x13);
  FUN_00409900(local_18,auStack_3c,1,0);
  if (local_14 == 2) {
    local_24 = (int *)aws_logger_get();
    if ((local_24 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_24 + 4))(local_24,0x1804), 4 < uVar1)) {
      pcVar4 = *(code **)*local_24;
      uVar3 = aws_last_error();
      uVar3 = aws_error_str(uVar3);
      (*pcVar4)(local_24,5,0x1804,
                "(id=%p) IMDS client encountered unexpected error when processing token query for requester %p, error: %s."
                ,local_18,param_1,uVar3);
    }
  }
  else if (local_14 < 3) {
    if (local_14 == 0) {
      local_2c = (int *)aws_logger_get();
      if ((local_2c != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_2c + 4))(local_2c,0x1804), 4 < uVar1)) {
        (**(code **)*local_2c)
                  (local_2c,5,0x1804,
                   "(id=%p) IMDS client copied token to requester %p successfully.",local_18,param_1
                  );
      }
    }
    else if (((local_14 == 1) && (local_28 = (int *)aws_logger_get(), local_28 != (int *)0x0)) &&
            (uVar1 = (**(code **)(*local_28 + 4))(local_28,0x1804), 4 < uVar1)) {
      (**(code **)*local_28)
                (local_28,5,0x1804,"(id=%p) IMDS client\'s token is invalid and is now updating.",
                 local_18);
    }
  }
  return local_14;
}
