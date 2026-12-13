// 功能：QObjectPrivate：删除 Children。
// 名称：deleteChildren
// 地址：0x415ac29a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObjectPrivate::deleteChildren() */

void QObjectPrivate::deleteChildren(void)

{
  int in_r0;
  undefined4 *puVar1;
  int iVar2;
  int local_1c;

  iVar2 = 0;
  *(byte *)(in_r0 + 0x10) = *(byte *)(in_r0 + 0x10) | 8;
  while( true ) {
    local_1c = *(int *)(in_r0 + 0xc);
    if (*(int *)(local_1c + 0xc) - *(int *)(local_1c + 8) <= iVar2) break;
    puVar1 = (undefined4 *)FUN_415ae436(in_r0 + 0xc,iVar2);
    *(undefined4 *)(in_r0 + 0x38) = *puVar1;
    FUN_415aeaf2(in_r0 + 0xc);
    *(undefined4 *)
     (*(int *)(in_r0 + 0xc) + (*(int *)(*(int *)(in_r0 + 0xc) + 8) + iVar2) * 4 + 0x10) = 0;
    if (*(int **)(in_r0 + 0x38) != (int *)0x0) {
      (**(code **)(**(int **)(in_r0 + 0x38) + 0x10))();
    }
    iVar2 = iVar2 + 1;
  }
  *(undefined1 **)(in_r0 + 0xc) = QListData::shared_null;
  FUN_415ae684(&local_1c);
  *(undefined4 *)(in_r0 + 0x38) = 0;
  *(byte *)(in_r0 + 0x10) = *(byte *)(in_r0 + 0x10) & 0xf7;
  return;
}
