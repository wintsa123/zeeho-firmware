// 功能：增加加密算法模块与算法引用：调用 try_module_get 确保算法所属模块常驻，成功则原子递增 cra_refcnt 并返回 alg，失败返回 NULL。
// 名称：crypto_mod_get
// 地址：0xc0504ef8
// 组件：Linux
// 反编译器：Ghidra 12.2

int crypto_mod_get(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar2 = try_module_get(*(undefined4 *)(param_1 + 0xdc));
  iVar3 = 0;
  if (iVar2 != 0) {
    piVar4 = (int *)(param_1 + 0x24);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    iVar3 = param_1;
  }
  return iVar3;
}
