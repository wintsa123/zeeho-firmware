// 功能：实现 xmlRegFreeRegexp：清理、释放相关资源或注销对象；调用 FUN_00082ffc、FUN_0008435c，根据条件分支处理，包含循环遍历。
// 名称：xmlRegFreeRegexp
// 地址：0x87a24
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlRegFreeRegexp(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 != 0) {
    (*xmlFree)();
  }
  iVar2 = param_1[2];
  if (iVar2 != 0) {
    if (0 < param_1[1]) {
      iVar3 = 0;
      do {
        iVar4 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        FUN_00082ffc(*(undefined4 *)(iVar2 + iVar4));
        iVar2 = param_1[2];
      } while (iVar3 < param_1[1]);
    }
    (*xmlFree)();
  }
  iVar2 = param_1[4];
  if (iVar2 != 0) {
    iVar3 = param_1[3];
    if (0 < iVar3) {
      iVar4 = 0;
      do {
        iVar1 = iVar4 * 4;
        iVar4 = iVar4 + 1;
        if (*(int *)(iVar2 + iVar1) != 0) {
          FUN_0008435c();
          iVar3 = param_1[3];
          iVar2 = param_1[4];
        }
      } while (iVar4 < iVar3);
    }
    (*xmlFree)(iVar2);
  }
  if (param_1[6] != 0) {
    (*xmlFree)();
  }
  if (param_1[10] != 0) {
    (*xmlFree)();
  }
  if (param_1[0xb] != 0) {
    (*xmlFree)();
  }
  iVar2 = param_1[0xd];
  if (iVar2 != 0) {
    if (0 < param_1[0xc]) {
      iVar3 = 0;
      do {
        iVar4 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        (*xmlFree)(*(undefined4 *)(iVar2 + iVar4));
        iVar2 = param_1[0xd];
      } while (iVar3 < param_1[0xc]);
    }
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
