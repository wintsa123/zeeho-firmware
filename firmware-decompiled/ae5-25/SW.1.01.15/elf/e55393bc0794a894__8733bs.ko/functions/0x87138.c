// 功能：实现 proc_dump_fifo：输出日志或调试信息；调用 rtw_dump_fifo，读写参数对象字段，返回处理结果。
// 名称：proc_dump_fifo
// 地址：0x87138
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_dump_fifo(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  rtw_dump_fifo(param_1,iVar1,*(undefined1 *)(iVar1 + 0x4804),*(undefined4 *)(iVar1 + 0x4808),
                *(undefined4 *)(iVar1 + 0x480c));
  return 0;
}
