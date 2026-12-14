// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e46b16、FUN_ram_02dbe52c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dbfc7a
// 地址：0x2dbfc7a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dbfc7a(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x48c);
  if (*(int *)(param_1 + 0x408) != 0) {
    *param_2 = 0;
    return 1;
  }
  iVar1 = *(int *)(iVar2 + 0x4c90);
  if (iVar1 < 0) {
    if (iVar1 == -1) {
      return 1;
    }
  }
  else if ((*(byte *)(iVar2 + iVar1 + 0x4a44) & 1) != 0) {
    FUN_ram_02e46b16(iVar2 + iVar1 * 0x318 + 0x18);
  }
  iVar1 = FUN_ram_02dbe52c();
  *param_2 = iVar1 + *(int *)(iVar2 + 0x4ccc);
  return 0;
}
