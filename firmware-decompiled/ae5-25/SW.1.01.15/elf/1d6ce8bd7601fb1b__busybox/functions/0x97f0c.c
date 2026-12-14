// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b864、FUN_0008b908，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00097f0c
// 地址：0x97f0c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined1 * FUN_00097f0c(undefined1 *param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;

  while( true ) {
    puVar1 = (undefined1 *)FUN_0008b864(param_1,param_2);
    if (puVar1 == (undefined1 *)0x0) {
      return (undefined1 *)0x0;
    }
    if ((((puVar1 <= param_1) || (puVar1[-1] != '\\')) || (puVar1 <= param_1 + 1)) ||
       (puVar1[-2] == '\\')) break;
    FUN_0008b908(puVar1 + -1,puVar1);
    param_1 = puVar1;
  }
  *puVar1 = 0;
  while (iVar2 = FUN_0008b864(param_1,0x5c), iVar2 != 0) {
    if (*(char *)(iVar2 + 1) == '\\') {
      iVar2 = iVar2 + 1;
    }
    param_1 = (undefined1 *)(iVar2 + 1);
    FUN_0008b908(iVar2,param_1);
  }
  return puVar1 + 1;
}
