// 功能：实现 cleanupThreadData：清理、释放相关资源或注销对象；调用 QCoreApplicationPrivate::cleanupThreadData、QThreadStorageData::finish、FUN_414de02c、FUN_4159c20a、FUN_414dfd8c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：cleanupThreadData
// 地址：0x4159b7f6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplicationPrivate::cleanupThreadData() */

void QCoreApplicationPrivate::cleanupThreadData(void)

{
  undefined4 *puVar1;
  int in_r0;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_24 [4];
  int local_20;
  undefined1 auStack_1c [4];

  if ((*(int *)(in_r0 + 0x20) != 0) && (*(char *)(in_r0 + 0x5a) == '\0')) {
    QThreadStorageData::finish((void **)(*(int *)(in_r0 + 0x20) + 0x2c));
    FUN_414de02c(auStack_24,*(int *)(in_r0 + 0x20) + 0x1c);
    iVar4 = 0;
    while( true ) {
      local_20 = *(int *)(*(int *)(in_r0 + 0x20) + 0xc);
      if (*(int *)(local_20 + 4) <= iVar4) break;
      iVar3 = iVar4 * 0xc + *(int *)(local_20 + 0xc);
      piVar2 = *(int **)(local_20 + iVar3 + 4);
      if (piVar2 != (int *)0x0) {
        iVar3 = *(int *)(*(int *)(local_20 + iVar3) + 4);
        *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + -1;
        *(byte *)((int)piVar2 + 10) = *(byte *)((int)piVar2 + 10) & 0xfe;
        (**(code **)(*piVar2 + 4))();
      }
      iVar4 = iVar4 + 1;
    }
    puVar1 = (undefined4 *)(*(int *)(in_r0 + 0x20) + 0xc);
    *puVar1 = QArrayData::shared_null;
    FUN_4159c20a(auStack_1c,puVar1);
    FUN_414dfd8c(auStack_1c);
    FUN_414dfd8c(&local_20);
    iVar4 = *(int *)(in_r0 + 0x20);
    *(undefined4 *)(iVar4 + 0x10) = 0;
    *(undefined1 *)(iVar4 + 0x3c) = 0;
    *(undefined1 *)(in_r0 + 0x5a) = 1;
    FUN_4159966c(auStack_24);
  }
  return;
}
