// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1e13、0x1df3、0x3ddc。
// 名称：FUN_00077a60
// 地址：0x77a60
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00077a60(ushort *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  ushort *puVar4;
  int iVar5;
  int local_30;

  if (0 < param_4) {
    puVar4 = param_1 + param_4;
    psVar3 = (short *)(param_3 + -2);
    iVar1 = *param_2;
    local_30 = param_2[1];
    while( true ) {
      iVar5 = iVar1;
      iVar1 = ((int)psVar3[-1] + (int)psVar3[1] + *psVar3 * -2) * 0x1e13 +
              ((uint)((longlong)local_30 * -0x1df3) >> 0xd |
              (int)((ulonglong)((longlong)local_30 * -0x1df3) >> 0x20) << 0x13) +
              ((uint)((longlong)iVar5 * 0x3ddc) >> 0xd |
              (int)((ulonglong)((longlong)iVar5 * 0x3ddc) >> 0x20) << 0x13);
      iVar2 = iVar1 + 0x800 >> 0xc;
      if ((iVar2 + 0x8000U & 0xffff0000) == 0) {
        *param_1 = (ushort)iVar2;
      }
      else {
        *param_1 = (ushort)(iVar1 + 0x800 >> 0x1f) ^ 0x7fff;
      }
      if (puVar4 == param_1 + 1) break;
      param_1 = param_1 + 1;
      psVar3 = psVar3 + 1;
      local_30 = iVar5;
    }
    *param_2 = iVar1;
    param_2[1] = iVar5;
  }
  return;
}
