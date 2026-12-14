// 功能：实现 xmlDictFree：清理、释放相关资源或注销对象；调用 __xmlInitializeDict、xmlRMutexLock、xmlRMutexUnlock，操作全局量 DAT_000f7c74、DAT_000f7c78，根据条件分支处理，包含循环遍历。
// 名称：xmlDictFree
// 地址：0xb6020
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlDictFree(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;

  if ((param_1 == (int *)0x0) ||
     ((DAT_000f7c74 == 0 && (iVar1 = __xmlInitializeDict(), iVar1 == 0)))) {
    return;
  }
  xmlRMutexLock(DAT_000f7c78);
  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  if (0 < iVar1 + -1) {
    xmlRMutexUnlock(DAT_000f7c78);
    return;
  }
  xmlRMutexUnlock(DAT_000f7c78);
  if (param_1[5] != 0) {
    xmlDictFree();
  }
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    uVar5 = param_1[2];
    if (uVar5 != 0) {
      uVar4 = 0;
      do {
        while( true ) {
          if (param_1[3] == 0) goto LAB_000b60ba;
          if (*(int *)(iVar1 + uVar4 * 0x14 + 0xc) != 0) break;
LAB_000b607c:
          uVar4 = uVar4 + 1;
          if (uVar5 <= uVar4) goto LAB_000b60ba;
        }
        piVar2 = *(int **)(iVar1 + uVar4 * 0x14);
        param_1[3] = param_1[3] + -1;
        if (piVar2 == (int *)0x0) goto LAB_000b607c;
        do {
          piVar3 = (int *)*piVar2;
          (*xmlFree)(piVar2);
          param_1[3] = param_1[3] + -1;
          piVar2 = piVar3;
        } while (piVar3 != (int *)0x0);
        iVar1 = param_1[1];
        uVar5 = param_1[2];
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar5);
    }
LAB_000b60ba:
    (*xmlFree)();
  }
  piVar2 = (int *)param_1[4];
  while (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    (*xmlFree)(piVar2);
    piVar2 = (int *)iVar1;
  }
  (*xmlFree)(param_1);
  return;
}
