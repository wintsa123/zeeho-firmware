// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x3fc，返回处理结果。
// 名称：FUN_41b17334
// 地址：0x41b17334
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

byte FUN_41b17334(ushort *param_1,ushort *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;

  bVar1 = (byte)*param_1 ^ (byte)*param_2;
  bVar4 = bVar1 & 3;
  if ((bVar1 & 3) == 0) {
    if (((*param_1 ^ *param_2) & 0x3fc) == 0) {
      iVar2 = (*(int *)param_1 << 10) >> 0x14;
      if ((iVar2 == 0) || (iVar3 = (*(int *)param_2 << 10) >> 0x14, iVar3 == 0)) {
        bVar4 = 1;
      }
      else {
        bVar4 = iVar2 == iVar3;
      }
    }
  }
  else {
    bVar4 = 0;
  }
  return bVar4;
}
