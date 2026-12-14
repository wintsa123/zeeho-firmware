// 功能：实现 strncmp16：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：strncmp16
// 地址：0x1da0e
// 组件：libutils.so
// 反编译器：Ghidra 12.2

int strncmp16(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar2 = 0;
  while( true ) {
    if (param_3 == iVar2) {
      return 0;
    }
    uVar3 = (uint)*(ushort *)(param_1 + iVar2 * 2);
    iVar1 = uVar3 - *(ushort *)(param_2 + iVar2 * 2);
    if (iVar1 != 0) break;
    iVar2 = iVar2 + 1;
    if (uVar3 == 0) {
      return 0;
    }
  }
  return iVar1;
}
