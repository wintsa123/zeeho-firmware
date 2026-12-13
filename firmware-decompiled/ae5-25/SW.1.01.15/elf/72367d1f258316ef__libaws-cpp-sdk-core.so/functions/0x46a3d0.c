// 功能：功能未能确认；可见对 aws_channel_fetch_local_object、aws_channel_put_local_object 的调用。
// 名称：FUN_0046a3d0
// 地址：0x46a3d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0046a3d0(int param_1)

{
  int iVar1;
  undefined1 auStack_18 [12];
  undefined4 local_c;

  local_c = *(undefined4 *)(param_1 + 4);
  memset(auStack_18,0,0xc);
  iVar1 = aws_channel_fetch_local_object(local_c,&DAT_00689728,auStack_18);
  if (iVar1 != 0) {
    iVar1 = aws_channel_put_local_object(local_c,&DAT_00689728,&DAT_00674d60);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    aws_thread_current_at_exit(0x46a3bd,0);
  }
  return 0;
}
