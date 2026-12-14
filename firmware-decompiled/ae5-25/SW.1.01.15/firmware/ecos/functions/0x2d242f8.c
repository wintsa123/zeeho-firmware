// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e61d14，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d242f8
// 地址：0x2d242f8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d242f8(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 local_30 [6];

  FUN_ram_02d10b6c(local_30,0,0x18);
  iVar2 = FUN_ram_02e61d14(local_30);
  if (iVar2 != 1) {
    *(undefined2 *)(param_1 + 0xc) = 1;
    return;
  }
  *(undefined2 *)(param_1 + 0xc) = 0;
  iVar2 = 0;
  puVar3 = (undefined1 *)(param_1 + 2);
  do {
    puVar1 = local_30 + iVar2;
    iVar2 = iVar2 + 1;
    *puVar3 = (char)*puVar1;
    puVar3 = puVar3 + 1;
  } while (iVar2 != 6);
  return;
}
