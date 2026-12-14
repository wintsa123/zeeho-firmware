// 功能：实现 xmlRelaxNGFreeValidCtxt：清理、释放相关资源或注销对象；调用 FUN_000abda0、FUN_000ad900、xmlRegFreeExecCtxt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlRelaxNGFreeValidCtxt
// 地址：0xb564c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlRelaxNGFreeValidCtxt(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_000abda0(0);
  }
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    if (0 < *piVar1) {
      iVar4 = 0;
      do {
        iVar5 = iVar4 * 4;
        iVar4 = iVar4 + 1;
        if (*(int *)(piVar1[2] + iVar5) != 0) {
          FUN_000ad900();
          piVar1 = *(int **)(param_1 + 0x44);
        }
      } while (iVar4 < *piVar1);
    }
    FUN_000abda0(0);
  }
  iVar4 = *(int *)(param_1 + 0x50);
  if (iVar4 != 0) {
    if (0 < *(int *)(param_1 + 0x48)) {
      iVar5 = 0;
      do {
        FUN_000abda0(0,*(undefined4 *)(iVar4 + iVar5 * 4));
        iVar5 = iVar5 + 1;
        iVar4 = *(int *)(param_1 + 0x50);
      } while (iVar5 < *(int *)(param_1 + 0x48));
    }
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    (*xmlFree)();
  }
  iVar4 = *(int *)(param_1 + 0x60);
  if (iVar4 != 0) {
    if (0 < *(int *)(param_1 + 0x58)) {
      iVar2 = *(int *)(param_1 + 0x58) + -1;
      *(int *)(param_1 + 0x58) = iVar2;
      iVar5 = *(int *)(iVar4 + iVar2 * 4);
      *(undefined4 *)(iVar4 + iVar2 * 4) = 0;
      uVar3 = 0;
      if (iVar2 != 0) {
        uVar3 = *(undefined4 *)(iVar4 + iVar2 * 4 + -4);
      }
      *(undefined4 *)(param_1 + 0x54) = uVar3;
      while (iVar5 != 0) {
        xmlRegFreeExecCtxt();
        iVar4 = *(int *)(param_1 + 0x60);
        iVar2 = *(int *)(param_1 + 0x58) + -1;
        if (*(int *)(param_1 + 0x58) < 1) break;
        iVar5 = *(int *)(iVar4 + iVar2 * 4);
        *(int *)(param_1 + 0x58) = iVar2;
        *(undefined4 *)(iVar4 + iVar2 * 4) = 0;
        uVar3 = 0;
        if (iVar2 != 0) {
          uVar3 = *(undefined4 *)(iVar4 + iVar2 * 4 + -4);
        }
        *(undefined4 *)(param_1 + 0x54) = uVar3;
      }
    }
    (*xmlFree)(iVar4);
  }
  (*xmlFree)(param_1);
  return;
}
