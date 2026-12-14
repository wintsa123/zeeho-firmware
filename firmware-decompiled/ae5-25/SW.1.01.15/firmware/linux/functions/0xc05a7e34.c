// 功能：查询块是否为坏块封装：有 _block_isbad 回调时调用并返回其值，否则按无坏块处理。
// 名称：mtd_block_isbad
// 地址：0xc05a7e34
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mtd_block_isbad(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  bool bVar2;

  if (-1 < (int)param_4) {
    bVar2 = *(uint *)(param_1 + 0xc) <= param_4;
    if (param_4 == *(uint *)(param_1 + 0xc)) {
      bVar2 = *(uint *)(param_1 + 8) <= param_3;
    }
    if (!bVar2) {
      if (*(code **)(param_1 + 0xac) == (code *)0x0) {
        return 0;
      }
                    /* WARNING: Could not recover jumptable at 0xc05a7e52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(param_1 + 0xac))();
      return uVar1;
    }
  }
  return 0xffffffea;
}
