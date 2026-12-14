// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x10000、0x1000000、0x100，返回处理结果。
// 名称：FUN_41560df2
// 地址：0x41560df2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41560df2(int param_1,int param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_2 != -1) {
    iVar2 = param_2 * 0xe + *(int *)(param_1 + 4);
    bVar1 = *(byte *)(iVar2 + 5);
    if ((bVar1 & 2) == 0) {
      iVar4 = *(int *)(param_1 + 0xc);
      iVar3 = (uint)*(byte *)(iVar2 + 0xb) * 0x10000 + (uint)*(byte *)(iVar2 + 10) * 0x1000000 +
              (uint)*(byte *)(iVar2 + 0xc) * 0x100 + (uint)*(byte *)(iVar2 + 0xd);
      iVar2 = iVar4 + iVar3;
      *param_3 = (uint)*(byte *)(iVar4 + iVar3) * 0x1000000 + (uint)*(byte *)(iVar2 + 1) * 0x10000 +
                 (uint)*(byte *)(iVar2 + 2) * 0x100 + (uint)*(byte *)(iVar2 + 3);
      param_3[1] = (int)(short)(bVar1 & 2);
      return iVar3 + 4 + iVar4;
    }
  }
  param_3[0] = 0;
  param_3[1] = 0;
  return 0;
}
