// 功能：实现 klog_init：初始化、分配或创建对象并建立所需关联；调用 FUN_421861b0、open64、fcntl64、unlink，使用字符串 "/dev/__kmsg__"，并访问全局量 DAT_42197248，根据条件分支处理。
// 名称：klog_init
// 地址：0x42184ba4
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void klog_init(void)

{
  int iVar1;

  if (((DAT_42197248 < 0) && (iVar1 = FUN_421861b0("/dev/__kmsg__",0x2180,0x10b,0), iVar1 == 0)) &&
     (DAT_42197248 = open64("/dev/__kmsg__",1), -1 < DAT_42197248)) {
    fcntl64(DAT_42197248,2,1);
    unlink("/dev/__kmsg__");
    return;
  }
  return;
}
