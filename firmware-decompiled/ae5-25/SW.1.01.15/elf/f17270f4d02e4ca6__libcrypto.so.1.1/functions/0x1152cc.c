// 功能：实现 OPENSSL_LH_retrieve：处理相关业务逻辑；调用 FUN_00114ef8、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：OPENSSL_LH_retrieve
// 地址：0x1152cc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OPENSSL_LH_retrieve(int param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 auStack_c [4];

  *(undefined4 *)(param_1 + 0x5c) = 0;
  piVar2 = (int *)FUN_00114ef8(param_1,param_2,auStack_c);
  if ((undefined4 *)*piVar2 == (undefined4 *)0x0) {
    piVar2 = (int *)(param_1 + 0x54);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    return 0;
  }
  uVar3 = *(undefined4 *)*piVar2;
  piVar2 = (int *)(param_1 + 0x50);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  return uVar3;
}
