// 功能：实现 formats：处理相关业务逻辑；调用 QMimeData::formats、FUN_415a99ce、FUN_414d5462、QListData::append、FUN_414dc92e，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：formats
// 地址：0x415a8d9c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeData::formats() const */

void QMimeData::formats(void)

{
  QListData *in_r0;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_r1;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;

  iVar6 = *(int *)(in_r1 + 4);
  iVar5 = 0;
  *(undefined1 **)in_r0 = QListData::shared_null;
  while( true ) {
    iVar3 = *(int *)(iVar6 + 0x40);
    if (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) <= iVar5) break;
    puVar1 = (undefined4 *)FUN_415a99ce(iVar6 + 0x40,iVar5);
    if (**(uint **)in_r0 < 2) {
      uVar4 = *puVar1;
      FUN_414d5462();
      puVar1 = (undefined4 *)QListData::append(in_r0);
      *puVar1 = uVar4;
    }
    else {
      puVar2 = (undefined4 *)FUN_414dc92e();
      uVar4 = *puVar1;
      *puVar2 = uVar4;
      FUN_414d5462(uVar4);
    }
    iVar5 = iVar5 + 1;
  }
  return;
}
