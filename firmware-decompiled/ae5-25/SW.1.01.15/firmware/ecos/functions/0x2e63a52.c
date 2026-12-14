// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e63a52
// 地址：0x2e63a52
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e63a52(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = 0;
  do {
    if (iVar3 == param_3) {
      return 0;
    }
    uVar2 = (uint)*(byte *)(param_1 + iVar3);
    uVar1 = (uint)*(byte *)(param_2 + iVar3);
    if (uVar2 != uVar1) {
      if (uVar2 - 0x61 < 0x1a) {
        uVar2 = uVar2 - 0x20 & 0xff;
      }
      if (uVar1 - 0x61 < 0x1a) {
        uVar1 = uVar1 - 0x20 & 0xff;
      }
      if (uVar2 != uVar1) {
        if (uVar1 < uVar2) {
          return 1;
        }
        return -(uint)(uVar2 < uVar1);
      }
    }
    iVar3 = iVar3 + 1;
  } while( true );
}
