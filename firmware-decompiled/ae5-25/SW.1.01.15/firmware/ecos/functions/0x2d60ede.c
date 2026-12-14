// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d60d20、FUN_ram_02d60eb4、FUN_ram_02d60d5e、FUN_ram_02d60cac、FUN_ram_02d5482e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d60ede
// 地址：0x2d60ede
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d60ede(uint param_1)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x1e214);
  if (*(char *)(iVar1 + 0x800c) != '\0') {
    return 0xfffffff8;
  }
  if ((param_1 <= *(byte *)(iVar1 + 0x800a)) && (param_1 != 0)) {
    *(undefined1 *)(iVar1 + 0x8005) = 1;
    *(char *)(iVar1 + 0x8008) = (char)param_1 + -1;
    FUN_ram_02d60d20();
    FUN_ram_02d60eb4();
    FUN_ram_02d60d5e();
    FUN_ram_02d60cac();
    iVar1 = FUN_ram_02d5482e();
    if (-1 < iVar1) {
      return 0;
    }
  }
  return 0xfffffffc;
}
