// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00077e6a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00077e18
// 地址：0x77e18
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00077e18(int param_1,int param_2,int param_3,uint param_4,uint param_5,int param_6,
                 uint param_7)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  int iVar4;

  if (0 < param_6) {
    iVar4 = 0;
    do {
      while( true ) {
        uVar1 = param_5 & 1;
        iVar3 = (uint)*(byte *)(param_2 + ((1 << (param_7 & 0xff)) - 1U & param_4)) + iVar4;
        iVar4 = iVar4 + 1;
        sVar2 = *(short *)(param_1 + iVar3 * 2);
        param_5 = (int)param_5 >> 1;
        if (uVar1 != 0) break;
        param_4 = (int)param_4 >> (param_7 & 0xff);
        *(short *)(param_1 + iVar3 * 2) = sVar2 + -0x2000;
        if (param_6 == iVar4) goto LAB_00077e6a;
      }
      param_4 = (int)param_4 >> (param_7 & 0xff);
      *(short *)(param_1 + iVar3 * 2) = sVar2 + 0x1fff;
    } while (param_6 != iVar4);
  }
LAB_00077e6a:
  if ((param_5 & 1) == 0) {
    sVar2 = -0x2000;
  }
  else {
    sVar2 = 0x1fff;
  }
  *(short *)(param_1 + (uint)*(byte *)(param_3 + param_4) * 2) =
       *(short *)(param_1 + (uint)*(byte *)(param_3 + param_4) * 2) + sVar2;
  return;
}
