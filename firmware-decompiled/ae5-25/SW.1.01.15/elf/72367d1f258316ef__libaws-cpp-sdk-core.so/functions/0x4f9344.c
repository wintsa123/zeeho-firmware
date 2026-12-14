// 功能：进程结束时清理线程局部存储：若 FUN_004f4da8 表明 TLS 键已创建，则调用 pthread_key_delete 删除 DAT_006928d0 对应的键。
// 名称：_FINI_1
// 地址：0x4f9344
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void _FINI_1(void)

{
  int iVar1;

  iVar1 = FUN_004f4da8();
  if (iVar1 != 0) {
    pthread_key_delete(DAT_006928d0);
  }
  return;
}
