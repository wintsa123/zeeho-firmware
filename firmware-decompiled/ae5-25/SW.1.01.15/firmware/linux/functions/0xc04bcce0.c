// 功能：从用户地址读取异步 I/O 上下文编号，核对当前地址空间的槽位和原始句柄，再按引用模式取得对象。
// 名称：lookup_ioctx
// 地址：0xc04bcce0
// 组件：Linux
// 反编译器：ARM 指令复核，手工还原伪 C

struct kioctx *lookup_ioctx(uint handle)
{
  struct mm_struct *mm = current->mm;
  if (__get_user_4(handle, current_thread_info()->addr_limit - 1))
    return NULL;
  uint id = r2;  /* __get_user_4 的第二个返回寄存器。 */
  struct kioctx_table *table = mm->ioctx_table;
  if (!table || id >= table->nr)
    return NULL;
  uint mask = -(uint)(id < table->nr);
  CSDB();
  struct kioctx *ctx = table->table[id & mask];
  if (!ctx || ctx->user_id != handle)
    return NULL;
  uint ref = *(uint *)((uint)ctx + 4);
  if (!(ref & 3)) {
    uint flags = save_and_disable_irq();
    ++*(uint *)ref;
    restore_irq(flags);
    return ctx;
  }
  if (*(uint *)((uint)ctx + 4) & 2)
    return NULL;
  return atomic_inc_not_zero((uint *)ctx) ? ctx : NULL;
}
