// 功能：实现 query：查询、读取或获取所需数据；调用 block、QUrlQuery::query、QString::reallocData、FUN_414e76c0、FUN_41569544，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：query
// 地址：0x4156968c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41569718) */
/* QUrlQuery::query(QFlags<QUrl::ComponentFormattingOption>) const */

undefined4 * QUrlQuery::query(undefined4 *param_1,int *param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined1 *local_34;
  ushort local_30;
  ushort local_2e;
  undefined4 local_2c;

  iVar3 = *param_2;
  if (iVar3 == 0) {
    *param_1 = QArrayData::shared_null;
  }
  else {
    local_2c = 0;
    iVar1 = *(int *)(iVar3 + 4);
    local_30 = *(ushort *)(iVar3 + 10) | 0x200;
    local_2e = *(ushort *)(iVar3 + 8) | 0x200;
    if ((param_3 & 0xc00000) != 0) {
      local_2c = 0x223;
    }
    local_34 = QArrayData::shared_null;
    piVar2 = (int *)(iVar1 + 0x10 + *(int *)(iVar1 + 0xc) * 4);
    iVar3 = 0;
    for (piVar4 = (int *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4); piVar2 != piVar4;
        piVar4 = piVar4 + 1) {
      iVar3 = iVar3 + *(int *)(*(int *)*piVar4 + 4) + *(int *)(((int *)*piVar4)[1] + 4) + 2;
    }
    iVar1 = iVar3;
    if (iVar3 < 0) {
      iVar1 = iVar3 + 3;
    }
    iVar3 = iVar3 + (iVar1 >> 2);
    if (iVar3 < (int)0) {
      iVar3 = 0;
    }
    QString::reallocData((QString *)&local_34,iVar3 + 1,false);
    if (-1 < (char)local_34[0xb]) {
      local_34[0xb] = local_34[0xb] | 0x80;
    }
    piVar4 = (int *)(*(int *)(*param_2 + 4) + 0x10 + *(int *)(*(int *)(*param_2 + 4) + 8) * 4);
    while (piVar5 = piVar4, piVar5 != piVar2) {
      if (*(int *)(local_34 + 4) != 0) {
        FUN_414e76c0((QString *)&local_34,*(undefined2 *)(*param_2 + 10));
      }
      FUN_41569544((QString *)&local_34,*piVar5,param_3,&local_30);
      piVar4 = piVar5 + 1;
      if (*(undefined1 **)(*piVar5 + 4) != QArrayData::shared_null) {
        FUN_414e76c0((QString *)&local_34,*(undefined2 *)(*param_2 + 8));
        FUN_41569544((QString *)&local_34,*piVar5 + 4,param_3,&local_30);
      }
    }
    *param_1 = local_34;
    local_34 = QArrayData::shared_null;
    FUN_414d7bdc((QString *)&local_34);
  }
  return param_1;
}
