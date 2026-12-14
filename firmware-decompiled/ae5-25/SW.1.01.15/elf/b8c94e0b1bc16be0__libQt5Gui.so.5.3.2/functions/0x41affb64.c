// 功能：实现 executeImageHooks：解析输入并执行相应处理流程；调用 QImagePixmapCleanupHooks::executeImageHooks、FUN_41aff998、FUN_41affd8c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：executeImageHooks
// 地址：0x41affb64
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImagePixmapCleanupHooks::executeImageHooks(long long) */

void QImagePixmapCleanupHooks::executeImageHooks(longlong param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = (int *)FUN_41aff998();
  if (piVar1 != (int *)0x0) {
    iVar3 = 0;
    while( true ) {
      if (*(int *)(*piVar1 + 0xc) - *(int *)(*piVar1 + 8) <= iVar3) break;
      FUN_41affd8c(piVar1);
      iVar2 = *(int *)(*piVar1 + 8) + iVar3;
      iVar3 = iVar3 + 1;
      (**(code **)(*piVar1 + iVar2 * 4 + 0x10))((int)param_1,(int)((ulonglong)param_1 >> 0x20));
    }
  }
  return;
}
