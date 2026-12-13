// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_000a48ac
// 地址：0xa48ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000a48ac(int *param_1)

{
  int iVar1;
  bool bVar2;

  if (*param_1 == -1) {
    bVar2 = false;
  }
  else {
    if (*param_1 != 0) {
      return param_1[1] != 0;
    }
    bVar2 = false;
    if (param_1[3] != 0) {
      iVar1 = FUN_000a4894();
      bVar2 = false;
      if (iVar1 != 0) {
        bVar2 = true;
      }
    }
  }
  return bVar2;
}
