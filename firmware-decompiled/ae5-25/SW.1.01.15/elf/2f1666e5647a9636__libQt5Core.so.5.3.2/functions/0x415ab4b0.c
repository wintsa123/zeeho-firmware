// 功能：实现 cleanConnectionLists：清理、释放相关资源或注销对象；调用 QObjectPrivate::cleanConnectionLists、FUN_415ae908、FUN_415ae7d4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：cleanConnectionLists
// 地址：0x415ab4b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObjectPrivate::cleanConnectionLists() */

void QObjectPrivate::cleanConnectionLists(void)

{
  int in_r0;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if ((*(char *)(*(int *)(in_r0 + 0x24) + 5) != '\0') && (*(int *)(*(int *)(in_r0 + 0x24) + 8) == 0)
     ) {
    iVar4 = -1;
    while( true ) {
      piVar1 = *(int **)(in_r0 + 0x24);
      if (*(int *)(*piVar1 + 4) <= iVar4) break;
      iVar5 = 0;
      piVar2 = (int *)FUN_415ae908(piVar1,iVar4);
      iVar3 = *piVar2;
      piVar1 = piVar2;
      while (iVar3 != 0) {
        iVar6 = *(int *)(iVar3 + 0xc);
        if (*(int *)(iVar3 + 4) == 0) {
          *piVar1 = iVar6;
          FUN_415ae7d4();
        }
        else {
          piVar1 = (int *)(iVar3 + 0xc);
          iVar5 = iVar3;
        }
        iVar3 = iVar6;
      }
      iVar4 = iVar4 + 1;
      piVar2[1] = iVar5;
    }
    *(undefined1 *)((int)piVar1 + 5) = 0;
  }
  return;
}
