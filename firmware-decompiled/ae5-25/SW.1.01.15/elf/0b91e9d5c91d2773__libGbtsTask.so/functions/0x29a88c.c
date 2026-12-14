// 功能：实现 CsrSchedBgintSet：设置、写入或发送数据；调用 block、CsrPanic、CsrEventSet，使用字符串 "Invalid CsrSchedBgint"，并访问全局量 DAT_00485c24，根据条件分支处理。
// 名称：CsrSchedBgintSet
// 地址：0x29a88c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0029a8d4) */

void CsrSchedBgintSet(uint param_1)

{
  int iVar1;

  if (0xf < param_1) {
                    /* WARNING: Subroutine does not return */
    CsrPanic(0,0,"Invalid CsrSchedBgint");
  }
  iVar1 = param_1 * 0x14 + DAT_00485c24;
  CsrEventSet(*(undefined4 *)(iVar1 + 0x21c8),*(undefined4 *)(iVar1 + 0x21cc));
  return;
}
