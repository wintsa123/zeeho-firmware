// 功能：获取当前 worker 正在执行的工作：调用 kthread_data 取得 worker 描述，返回其中的 current_work 字段。
// 名称：current_work
// 地址：0xc042a524
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 current_work(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 uStack_8;

  if ((*(uint *)(((uint)&uStack_8 & 0xffffe000) + 4) & 0x1f0100) == 0) {
    if ((*(int *)(*(int *)(((uint)&uStack_8 & 0xffffe000) + 0xc) + 0xc) << 0x1a < 0) &&
       (uStack_8 = in_r3, iVar1 = kthread_data(), iVar1 != 0)) {
      return *(undefined4 *)(iVar1 + 8);
    }
  }
  return 0;
}
