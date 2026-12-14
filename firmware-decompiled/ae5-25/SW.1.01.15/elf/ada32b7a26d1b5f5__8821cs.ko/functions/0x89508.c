// 功能：实现 proc_dump_rsvd_page：输出日志或调试信息；调用 rtw_dump_rsvd_page，读写参数对象字段，返回处理结果。
// 名称：proc_dump_rsvd_page
// 地址：0x89508
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_dump_rsvd_page(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  rtw_dump_rsvd_page(param_1,iVar1,*(undefined1 *)(iVar1 + 0x4868),*(undefined1 *)(iVar1 + 0x4869),
                     param_4);
  return 0;
}
