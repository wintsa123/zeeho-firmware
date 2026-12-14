// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d114ec，读写参数对象字段。
// 名称：FUN_ram_02e6e2fc
// 地址：0x2e6e2fc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6e2fc(uint param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;

  lVar3 = (ulonglong)*param_3 * (ulonglong)param_1;
  uVar1 = (uint)lVar3;
  uVar2 = (param_3[2] >> 1 | param_3[3] << 0x1f) + uVar1;
  lVar3 = FUN_ram_02d114ec(uVar2,(int)((ulonglong)lVar3 >> 0x20) +
                                 param_3[1] * param_1 + *param_3 * param_2 + param_3[3] * 2 +
                                 (uint)(uVar2 < uVar1));
  uVar1 = (uint)(lVar3 * *(longlong *)(param_3 + 4));
  uVar2 = (param_3[6] >> 1 | param_3[7] << 0x1f) + uVar1;
  FUN_ram_02d114ec(uVar2,(int)((ulonglong)(lVar3 * *(longlong *)(param_3 + 4)) >> 0x20) +
                         param_3[7] * 2 + (uint)(uVar2 < uVar1));
  return;
}
