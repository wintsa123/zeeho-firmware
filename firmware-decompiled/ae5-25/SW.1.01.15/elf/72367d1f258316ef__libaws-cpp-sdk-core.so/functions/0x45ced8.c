// 功能：功能未能确认；可见对 aws_mutex_lock、aws_hash_iter_begin 的调用。
// 名称：FUN_0045ced8
// 地址：0x45ced8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0045ced8(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 auStack_3c [8];
  int local_34;
  int local_18;
  int local_14;
  undefined4 *local_10;
  undefined4 *local_c;

  if (param_2 == 0) {
    uVar2 = FUN_0045ce06(param_1);
  }
  else {
    local_c = *(undefined4 **)(param_1 + 4);
    aws_mutex_lock(local_c + 1);
    local_10 = local_c + 8;
    local_14 = FUN_0045cd4a(*local_c,param_2,param_3);
    aws_hash_iter_begin(auStack_3c,local_10);
    while( true ) {
      cVar1 = aws_hash_iter_done(auStack_3c);
      if (cVar1 == '\x01') break;
      local_18 = local_34;
      aws_ref_count_acquire(local_14 + 4);
      aws_mutex_lock(local_18 + 0x38);
      *(undefined4 *)(local_18 + 0xec) = 0x45cd95;
      *(int *)(local_18 + 0xf0) = local_14;
      *(undefined4 *)(local_18 + 0xc0) = 1;
      aws_mutex_unlock(local_18 + 0x38);
      aws_hash_iter_next(auStack_3c);
    }
    aws_hash_table_clear(local_10);
    aws_mutex_unlock(local_c + 1);
    FUN_0045ce66(local_c,local_14);
    uVar2 = 0;
  }
  return uVar2;
}
