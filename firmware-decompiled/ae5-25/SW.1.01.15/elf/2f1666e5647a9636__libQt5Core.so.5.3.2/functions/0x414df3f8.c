// 功能：实现 globalInstanceGet：查询、读取或获取所需数据；调用 QMutexPool::globalInstanceGet、FUN_414df2aa、__aeabi_uidivmod、operator_new、QMutex::QMutex，操作全局量 DAT_4178d418，根据条件分支处理，包含循环遍历。
// 名称：globalInstanceGet
// 地址：0x414df3f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMutexPool::globalInstanceGet(void const*) */

int QMutexPool::globalInstanceGet(void *param_1)

{
  bool bVar1;
  QMutex *this;
  int iVar2;
  int iVar3;
  int extraout_r1;
  int *piVar4;
  bool bVar5;

  if ((DAT_4178d418 < -1) || (iVar3 = FUN_414df2aa(), iVar3 == 0)) {
    iVar2 = 0;
  }
  else {
    __aeabi_uidivmod(param_1,*(undefined4 *)(iVar3 + 4));
    iVar2 = *(int *)(*(int *)(iVar3 + 8) + extraout_r1 * 4);
    if (iVar2 == 0) {
      this = operator_new(4);
      QMutex::QMutex(this,*(undefined4 *)(iVar3 + 0x220));
      piVar4 = (int *)(*(int *)(iVar3 + 8) + extraout_r1 * 4);
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar4);
        iVar2 = *piVar4;
        bVar5 = iVar2 == 0;
        if (bVar5) {
          bVar1 = (bool)hasExclusiveAccess(piVar4);
          iVar2 = 1;
          if (bVar1) {
            iVar2 = 0;
            *piVar4 = (int)this;
          }
        }
      } while (bVar5 && iVar2 == 1);
      if (iVar2 != 0) {
        QMutex::~QMutex(this);
        operator_delete(this);
      }
      return *(int *)(*(int *)(iVar3 + 8) + extraout_r1 * 4);
    }
  }
  return iVar2;
}
