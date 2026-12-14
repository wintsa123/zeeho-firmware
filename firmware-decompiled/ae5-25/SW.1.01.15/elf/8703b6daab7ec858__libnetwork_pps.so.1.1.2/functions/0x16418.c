// 功能：实现 putRef：设置、写入或发送数据；调用 ExclusiveAccess、hasExclusiveAccess、operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：putRef
// 地址：0x16418
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

/* splus_shared_ptr::sp<splus_pps::Subscriber::Notifier>::putRef() */

void __thiscall
splus_shared_ptr::sp<splus_pps::Subscriber::Notifier>::putRef
          (sp<splus_pps::Subscriber::Notifier> *this)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  piVar4 = *(int **)this;
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar5;
    if (iVar2 == 0) {
      if (iVar5 == 0) {
        if (*(void **)this != (void *)0x0) {
          operator_delete(*(void **)this,8);
        }
        *(undefined4 *)this = 0;
      }
      if (*(int **)(this + 4) != (int *)0x0) {
        (**(code **)(**(int **)(this + 4) + 8))();
      }
      *(undefined4 *)(this + 4) = 0;
    }
  }
  return;
}
