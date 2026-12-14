// 功能：实现 timerInsert：设置、写入或发送数据；调用 QTimerInfoList::timerInsert、FUN_415ba036、QListData::insert、FUN_415ba0c0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：timerInsert
// 地址：0x415b9bac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimerInfoList::timerInsert(QTimerInfo*) */

void __thiscall QTimerInfoList::timerInsert(QTimerInfoList *this,QTimerInfo *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;

  puVar6 = *(uint **)this;
  uVar4 = puVar6[2];
  iVar1 = puVar6[3] - uVar4;
  do {
    iVar5 = iVar1;
    if (iVar5 == 0) break;
    iVar2 = FUN_415ba036(param_1 + 0xc,puVar6[uVar4 + iVar5 + 3] + 0xc);
    iVar1 = iVar5 + -1;
  } while (iVar2 != 0);
  if (*puVar6 < 2) {
    puVar3 = (undefined4 *)QListData::insert((QListData *)this,iVar5);
    *puVar3 = param_1;
  }
  else {
    puVar3 = (undefined4 *)FUN_415ba0c0(this,iVar5,1);
    *puVar3 = param_1;
  }
  return;
}
