// 功能：标记块为坏块封装：有 _block_markbad 回调时调用，否则返回 0。
// 名称：mtd_block_markbad
// 地址：0xc05a7e60
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mtd_block_markbad(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  bool bVar2;

  if (*(code **)(param_1 + 0xb0) == (code *)0x0) {
    uVar1 = 0xffffffa1;
  }
  else {
    if (-1 < (int)param_4) {
      bVar2 = *(uint *)(param_1 + 0xc) <= param_4;
      if (param_4 == *(uint *)(param_1 + 0xc)) {
        bVar2 = *(uint *)(param_1 + 8) <= param_3;
      }
      if (!bVar2) {
        if (*(int *)(param_1 + 4) << 0x15 < 0) {
                    /* WARNING: Could not recover jumptable at 0xc05a7e8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar1 = (**(code **)(param_1 + 0xb0))();
          return uVar1;
        }
        return 0xffffffe2;
      }
    }
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
