// 功能：提交一批异步 IO：nr 小于 0 返回 -EINVAL，上限 0x1fffffff；校验用户 iocb 指针数组（CARRY4 溢出检查），lookup_ioctx 取目标 ioctx，失败返回 -EINVAL；blk_start_plug 批量合并；循环用 __get_user_4/arm_copy_from_user 读取用户 iocb 指针，分配 kiocb（kmem_cache_alloc）并拷贝 aiocb，解析 aio_fildes 取文件（fget）、按 opcode 调用 aio_read/aio_write，eventfd 字段用 eventfd_ctx_fdget，用 __put_user_4 写回错误码；通过 get_reqs_available/put_reqs_available/refill_reqs_available 管理配额并在失败时回滚；blk_finish_plug 后递减 ioctx 引用，返回成功提交数或 -EFAULT
// 名称：locks_release_private
// 地址：0xc04be588
// 组件：Linux
// 反编译器：Ghidra 12.2

void locks_release_private(int param_1)

{
  code *pcVar1;

  if (*(int *)(param_1 + 0x5c) != 0) {
    pcVar1 = *(code **)(*(int *)(param_1 + 0x5c) + 4);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)();
    }
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    pcVar1 = *(code **)(*(int *)(param_1 + 0x60) + 0xc);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(*(undefined4 *)(param_1 + 0x1c));
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  return;
}
