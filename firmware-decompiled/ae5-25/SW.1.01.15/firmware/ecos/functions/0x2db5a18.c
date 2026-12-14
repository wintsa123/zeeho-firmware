// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02db2476、FUN_ram_02db22da、FUN_ram_02dc2344，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02db5a18
// 地址：0x2db5a18
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02db5a18(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = (int *)FUN_ram_02db240e();
  if (piVar1 == (int *)0x0) {
    return -1;
  }
  if (*piVar1 != 3) {
    return -5;
  }
  FUN_ram_02d1adfc(piVar1[0x22],0xffffffff);
  iVar2 = FUN_ram_02db2476(piVar1,1);
  iVar3 = -7;
  if (iVar2 != 0) {
    iVar2 = FUN_ram_02db22da(piVar1,1);
    iVar3 = -8;
    if ((-1 < iVar2) && (iVar3 = FUN_ram_02dc2344(piVar1), -1 < iVar3)) {
      FUN_ram_02db24c6(piVar1,1);
      piVar1[1] = 1;
    }
  }
  FUN_ram_02d1adb8(piVar1[0x22]);
  *(undefined1 *)(piVar1 + 0x84) = 0;
  return iVar3;
}
