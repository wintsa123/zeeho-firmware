// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018a6c、open64、fcntl64、unlink，使用字符串 "/dev/__kmsg__"，并访问全局量 DAT_0002c508，根据条件分支处理。
// 名称：FUN_00017c28
// 地址：0x17c28
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_00017c28(void)

{
  int iVar1;

  if (((DAT_0002c508 < 0) && (iVar1 = FUN_00018a6c("/dev/__kmsg__",0x2180,0x10b,0), iVar1 == 0)) &&
     (DAT_0002c508 = open64("/dev/__kmsg__",1), -1 < DAT_0002c508)) {
    fcntl64(DAT_0002c508,2,1);
    unlink("/dev/__kmsg__");
    return;
  }
  return;
}
