// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009e05c、FUN_0008c4b8、FUN_0009e398、FUN_0009e04a、FUN_000859b8，操作全局量 DAT_000d91d0、DAT_000d9d4c，根据条件分支处理，返回处理结果。
// 名称：FUN_000834e8
// 地址：0x834e8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 * FUN_000834e8(void)

{
  undefined4 *puVar1;
  int iVar2;

  if (DAT_000d91d0 == -1) {
    FUN_0009e05c(&DAT_000d9d4c);
    if (DAT_000d91d0 == -1) {
      iVar2 = FUN_0008c4b8(&DAT_000d91d0,0x8603d);
    }
    else {
      iVar2 = 0;
    }
    FUN_0009e398(&DAT_000d9d4c);
    if (iVar2 != 0) goto LAB_00083538;
  }
  puVar1 = (undefined4 *)FUN_0009e04a(DAT_000d91d0);
  if (puVar1 != (undefined4 *)0x0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)FUN_000859b8(4);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = FUN_0009e638(DAT_000d91d0,puVar1);
    if (iVar2 == 0) {
      *puVar1 = 0;
      return puVar1;
    }
    FUN_0008603c(puVar1);
  }
LAB_00083538:
  return (undefined4 *)&DAT_000d9d44;
}
