// 功能：MTD 写封装：校验偏移/长度范围与 _write 回调、只读状态，清零 oob 统计后调用底层写回调。
// 名称：mtd_write
// 地址：0xc05a7b34
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
mtd_write(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  *param_6 = 0;
  if (-1 < (int)param_4) {
    uVar2 = *(uint *)(param_1 + 8);
    uVar3 = *(uint *)(param_1 + 0xc);
    bVar4 = uVar3 <= param_4;
    if (param_4 == uVar3) {
      bVar4 = uVar2 <= param_3;
    }
    if ((!bVar4) && (uVar3 - param_4 != (uint)(uVar2 < param_3) || param_5 <= uVar2 - param_3)) {
      if ((*(code **)(param_1 + 0x6c) == (code *)0x0) || (-1 < *(int *)(param_1 + 4) << 0x15)) {
        return 0xffffffe2;
      }
      if (param_5 == 0) {
        return 0;
      }
                    /* WARNING: Could not recover jumptable at 0xc05a7b82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(param_1 + 0x6c))();
      return uVar1;
    }
  }
  return 0xffffffea;
}
