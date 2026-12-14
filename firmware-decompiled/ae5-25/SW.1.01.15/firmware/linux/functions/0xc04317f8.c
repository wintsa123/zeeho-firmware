// 功能：判断当前线程是否为 async 执行线程：通过 kthread_data 取 worker 并检查其当前 work 是否属于 async 执行上下文。
// 名称：current_is_async
// 地址：0xc04317f8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool current_is_async(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 uStack_8;

  if ((*(uint *)(((uint)&uStack_8 & 0xffffe000) + 4) & 0x1f0100) == 0) {
    if ((*(int *)(*(int *)(((uint)&uStack_8 & 0xffffe000) + 0xc) + 0xc) << 0x1a < 0) &&
       (uStack_8 = in_r3, iVar1 = kthread_data(), iVar1 != 0)) {
      return *(int *)(iVar1 + 0xc) == -0x3fbcea2b;
    }
  }
  return false;
}
