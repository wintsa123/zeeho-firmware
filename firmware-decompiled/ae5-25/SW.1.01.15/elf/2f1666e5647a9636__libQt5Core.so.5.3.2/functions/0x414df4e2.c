// 功能：实现 release：清理、释放相关资源或注销对象；调用 QSemaphore::release、FUN_414de02c、QWaitCondition::wakeAll、FUN_414df438，读写参数对象字段，返回处理结果。
// 名称：release
// 地址：0x414df4e2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSemaphore::release(int) */

void QSemaphore::release(int param_1)

{
  int in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined1 auStack_14 [4];

  FUN_414de02c(auStack_14,*(undefined4 *)param_1,in_r2,in_r3,param_1);
  *(int *)(*(int *)param_1 + 8) = *(int *)(*(int *)param_1 + 8) + in_r1;
  QWaitCondition::wakeAll();
  FUN_414df438(auStack_14);
  return;
}
