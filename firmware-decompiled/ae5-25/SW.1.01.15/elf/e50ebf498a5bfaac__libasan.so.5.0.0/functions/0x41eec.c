// 功能：实现 eventfd_write：设置、写入或发送数据；调用 FUN_000d9ddc，操作全局量 DAT_0015ea00、DAT_0015af70，根据条件分支处理，返回处理结果。
// 名称：eventfd_write
// 地址：0x41eec
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int eventfd_write(int __fd,eventfd_t __value)

{
  int iVar1;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00041f06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*DAT_0015af70)();
    return iVar1;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
                    /* WARNING: Could not recover jumptable at 0x00041f26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_0015af70)(__fd,DAT_0015af70,(int)__value,(int)(__value >> 0x20));
  return iVar1;
}
