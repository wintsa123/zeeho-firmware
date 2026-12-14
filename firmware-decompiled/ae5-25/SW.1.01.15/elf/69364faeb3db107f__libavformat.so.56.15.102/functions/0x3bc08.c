// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003bc08
// 地址：0x3bc08
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0003bc08(int param_1,int param_2,uint param_3,int param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int extraout_r1;
  uint uVar4;
  int iVar5;
  uint uVar6;

  if (param_4 < 0) {
    param_3 = 0;
    param_4 = 0;
  }
  iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4) + 8);
  uVar3 = *(uint *)(iVar5 + 0x78);
  uVar4 = *(uint *)(iVar5 + 0x7c);
  uVar1 = (ulonglong)param_3 * (ulonglong)uVar3;
  lVar2 = (uVar1 & 0xffffffff) * (ulonglong)uVar4;
  uVar6 = (uint)lVar2;
  avio_seek(*(undefined4 *)(param_1 + 0x10),uVar3,uVar6 << 2,
            ((int)((ulonglong)lVar2 >> 0x20) +
            uVar4 * ((int)(uVar1 >> 0x20) + uVar3 * param_4 + param_3 * ((int)uVar3 >> 0x1f)) +
            (int)uVar1 * ((int)uVar4 >> 0x1f)) * 4 | uVar6 >> 0x1e,0);
  return extraout_r1 >> 0x1f;
}
