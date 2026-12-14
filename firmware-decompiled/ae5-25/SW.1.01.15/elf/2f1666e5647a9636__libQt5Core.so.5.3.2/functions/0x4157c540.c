// 功能：内部函数：作为内部辅助例程执行数据处理；调用 inotify_init1、inotify_init、operator_new、FUN_4157c498，根据条件分支处理，返回处理结果。
// 名称：FUN_4157c540
// 地址：0x4157c540
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_4157c540(undefined4 param_1)

{
  int iVar1;
  void *pvVar2;

  iVar1 = inotify_init1(0x80000);
  if ((iVar1 == -1) && (iVar1 = inotify_init(), iVar1 == -1)) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = operator_new(0x1c);
    FUN_4157c498(pvVar2,iVar1,param_1);
  }
  return pvVar2;
}
