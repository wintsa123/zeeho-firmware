// 功能：清理无分配日志记录器实现：对象非空时取其内部结构，若标记拥有文件则在句柄非空时 fclose，再销毁互斥量、释放内部结构并把外层 12 字节对象清零。
// 名称：FUN_00569f0c
// 地址：0x569f0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00569f0c(void *param_1)

{
  int iVar1;

  if (param_1 != (void *)0x0) {
    iVar1 = *(int *)((int)param_1 + 8);
    if (*(char *)(iVar1 + 8) != '\0') {
      fclose(*(FILE **)(iVar1 + 4));
    }
    aws_mutex_clean_up(iVar1 + 0xc);
    aws_mem_release(*(undefined4 *)((int)param_1 + 4),iVar1);
    memset(param_1,0,0xc);
  }
  return;
}
