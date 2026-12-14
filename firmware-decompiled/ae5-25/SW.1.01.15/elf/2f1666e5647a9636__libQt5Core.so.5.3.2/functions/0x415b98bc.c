// 功能：实现 timerRepair：处理相关业务逻辑；调用 QTimerInfoList::timerRepair、FUN_415b87e8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：timerRepair
// 地址：0x415b98bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimerInfoList::timerRepair(timespec const&) */

void __thiscall QTimerInfoList::timerRepair(QTimerInfoList *this,timespec *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int local_20;
  int local_1c;

  iVar5 = 0;
  while( true ) {
    iVar3 = *(int *)this;
    if (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) <= iVar5) break;
    iVar2 = *(int *)(iVar3 + 8) + iVar5;
    iVar5 = iVar5 + 1;
    iVar3 = *(int *)(iVar3 + iVar2 * 4 + 0x10);
    local_20 = *(int *)(iVar3 + 0xc) + param_1->tv_sec;
    local_1c = *(int *)(iVar3 + 0x10) + param_1->tv_nsec;
    puVar1 = (undefined4 *)FUN_415b87e8(&local_20);
    uVar4 = puVar1[1];
    *(undefined4 *)(iVar3 + 0xc) = *puVar1;
    *(undefined4 *)(iVar3 + 0x10) = uVar4;
  }
  return;
}
