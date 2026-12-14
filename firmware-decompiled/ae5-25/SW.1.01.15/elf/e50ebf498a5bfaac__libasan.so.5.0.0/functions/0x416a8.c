// 功能：实现 sigaction：处理相关业务逻辑；调用 FUN_000e4728，操作全局量 DAT_0015af04，根据条件分支处理，返回处理结果。
// 名称：sigaction
// 地址：0x416a8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
  int iVar1;

  iVar1 = FUN_000e4728();
  if (iVar1 == 2) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000416ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_0015af04)(__sig,__act,__oact);
  return iVar1;
}
