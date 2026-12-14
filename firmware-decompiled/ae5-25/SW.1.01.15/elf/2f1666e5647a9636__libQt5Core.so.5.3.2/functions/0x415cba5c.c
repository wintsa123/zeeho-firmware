// 功能：实现 suffixes：处理相关业务逻辑；调用 QMimeType::suffixes、FUN_415ca3f8、FUN_415ca486、FUN_414e7a20、FUN_414e78b8，操作全局量 DAT_416f90ef，根据条件分支处理，包含循环遍历。
// 名称：suffixes
// 地址：0x415cba5c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeType::suffixes() const */

void QMimeType::suffixes(void)

{
  QString *pQVar1;
  undefined4 *in_r0;
  int *piVar2;
  int *in_r1;
  int iVar3;
  undefined4 local_38;
  undefined *puStack_34;
  undefined1 auStack_30 [4];
  int local_2c;
  QString *local_28;

  FUN_415ca3f8();
  piVar2 = (int *)FUN_415ca486();
  (**(code **)(*piVar2 + 0x28))(piVar2,*in_r1);
  iVar3 = *in_r1;
  *in_r0 = QListData::shared_null;
  FUN_414e7a20(auStack_30,iVar3 + 0x14);
  while (iVar3 = FUN_414e78b8(auStack_30), pQVar1 = local_28, iVar3 != 0) {
    for (; local_2c != 0; local_2c = local_2c + -1) {
      local_38 = 2;
      puStack_34 = &DAT_416f90ef;
      iVar3 = QString::startsWith(pQVar1,2,&DAT_416f90ef,1);
      if ((((iVar3 != 0) && (2 < *(int *)(*(int *)pQVar1 + 4))) &&
          (iVar3 = QString::indexOf(pQVar1,0x2a,2,1), iVar3 < 0)) &&
         (iVar3 = QString::indexOf(pQVar1,0x3f,2,1), iVar3 < 0)) {
        QString::mid((int)&local_38,(int)pQVar1);
        FUN_414dc9cc();
        FUN_414d7bdc(&local_38);
      }
    }
    local_28 = local_28 + 4;
  }
  FUN_414dac86(auStack_30);
  return;
}
