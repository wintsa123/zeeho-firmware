// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e68b8e、FUN_ram_02e68bca，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e678d4
// 地址：0x2e678d4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e678d4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x14);
  iVar1 = *(int *)(iVar3 + 0x10);
  if (*(int *)(iVar3 + 0x20) == 0) {
    iVar2 = *(int *)(iVar3 + 0xc);
    if (*(int *)(iVar2 + 0x2c) == 0) {
      FUN_ram_02e68b8e(iVar2);
      FUN_ram_02e68bca(iVar2 + 0x14,iVar2);
      FUN_ram_02e68bca(iVar2 + 0x1c,iVar2);
      *(undefined4 *)(iVar2 + 0x2c) = 1;
    }
    *(undefined4 *)(iVar1 + 0xf0) = 0;
    *(int *)(iVar1 + 200) = param_1;
    *(undefined4 *)(iVar1 + 0xcc) = 0;
    *(undefined1 *)(iVar1 + 0x58) = 0;
    *(undefined4 *)(iVar1 + 0xd0) = 0;
    *(undefined1 *)(iVar1 + 0x68) = 0;
    *(undefined4 *)(iVar1 + 0xd4) = 0;
    *(undefined1 *)(iVar1 + 0x78) = 0;
    *(undefined4 *)(iVar1 + 0xd8) = 0;
    *(undefined1 *)(iVar1 + 0x88) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 1;
  }
  return 1;
}
