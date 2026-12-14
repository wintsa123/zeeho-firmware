// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001999c、LZCOUNT、FUN_0001ad40、FUN_0001e1d0、FUN_0001e31c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001e608
// 地址：0x1e608
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001e608(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,short param_7)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  int aiStack_30 [2];
  undefined1 auStack_28 [4];

  iVar2 = -(param_2 * 4 + 7U & 0xfffffff8);
  iVar4 = FUN_0001999c(auStack_28 + iVar2,param_2,param_3,param_6);
  iVar1 = 0x1f - LZCOUNT(iVar4) >> 1;
  if (0x1f - LZCOUNT(iVar4) < 0x10) {
    iVar4 = iVar4 << (iVar1 * -2 + 0xeU & 0xff);
  }
  else {
    iVar4 = iVar4 >> ((iVar1 + -7) * 2 & 0xffU);
  }
  sVar3 = FUN_0001ad40(iVar4);
  puVar5 = (undefined4 *)((int)aiStack_30 + iVar2 + 4);
  puVar6 = (undefined2 *)(param_1 + -2);
  iVar4 = 0;
  do {
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
    *puVar6 = (short)((int)(short)((uint)(((int)sVar3 * (int)param_7 + 0x4000) * 2) >> 0x10) *
                      (int)(short)*puVar5 + ((1 << (iVar1 + 1U & 0xff)) >> 1) >> (iVar1 + 1U & 0xff)
                     );
  } while (iVar4 < param_2);
  if (param_4 != 0 && param_3 * 2 < param_2) {
    *(int *)((int)aiStack_30 + iVar2 + 4) = param_4;
    *(int *)((int)aiStack_30 + iVar2) = param_3;
    FUN_0001e1d0(param_1,param_2,0xffffffff,param_5);
  }
  FUN_0001e31c(auStack_28 + iVar2,param_2,param_5);
  return;
}
