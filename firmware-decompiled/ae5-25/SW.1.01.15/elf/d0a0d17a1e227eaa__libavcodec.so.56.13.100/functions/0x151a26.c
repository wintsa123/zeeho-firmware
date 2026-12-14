// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffe、0xffffc000、0x3fff。
// 名称：FUN_00151a26
// 地址：0x151a26
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00151a26(int param_1,ushort *param_2,uint param_3,int param_4,uint param_5,int param_6,
                 int param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = param_1 + 2;
  iVar3 = 0;
  param_3 = param_3 & 0xfffffffe;
  iVar4 = (param_8 * 0x40 + 1U | 1) << (param_5 & 0xff);
  do {
    while( true ) {
      iVar3 = iVar3 + 1;
      uVar1 = (int)(param_7 * (uint)*param_2 + param_6 * (uint)*(ushort *)(iVar2 + -2) + iVar4) >>
              (param_5 + 1 & 0xff);
      if ((uVar1 & 0xffffc000) != 0) {
        uVar1 = (int)-uVar1 >> 0x1f & 0x3fff;
      }
      *(short *)(iVar2 + -2) = (short)uVar1;
      uVar1 = (int)(param_7 * (uint)param_2[1] + param_6 * (uint)*(ushort *)(param_1 + 2) + iVar4)
              >> (param_5 + 1 & 0xff);
      if ((uVar1 & 0xffffc000) != 0) break;
      *(short *)(param_1 + 2) = (short)uVar1;
      param_2 = (ushort *)((int)param_2 + param_3);
      param_1 = param_1 + param_3;
      iVar2 = iVar2 + param_3;
      if (param_4 == iVar3) {
        return;
      }
    }
    param_2 = (ushort *)((int)param_2 + param_3);
    *(ushort *)(param_1 + 2) = (ushort)((int)-uVar1 >> 0x1f) & 0x3fff;
    iVar2 = iVar2 + param_3;
    param_1 = param_1 + param_3;
  } while (param_4 != iVar3);
  return;
}
