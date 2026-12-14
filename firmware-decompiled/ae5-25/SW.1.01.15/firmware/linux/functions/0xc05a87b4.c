// 功能：解除 MTD 点映射封装：检查并调用 mtd->_unpoint 回调释放点映射资源。
// 名称：mtd_unpoint
// 地址：0xc05a87b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mtd_unpoint(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  if (*(int *)(param_1 + 0x5c) == 0) {
    uVar1 = 0xffffffa1;
  }
  else {
    if (-1 < (int)param_4) {
      uVar2 = *(uint *)(param_1 + 8);
      uVar3 = *(uint *)(param_1 + 0xc);
      bVar4 = uVar3 <= param_4;
      if (param_4 == uVar3) {
        bVar4 = uVar2 <= param_3;
      }
      if ((!bVar4) && (uVar3 - param_4 != (uint)(uVar2 < param_3) || param_5 <= uVar2 - param_3)) {
        if (param_5 == 0) {
          return 0;
        }
                    /* WARNING: Could not recover jumptable at 0xc05a87f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (**(code **)(param_1 + 0x60))();
        return uVar1;
      }
    }
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
