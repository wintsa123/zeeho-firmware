// 功能：MTD 锁定状态查询封装：校验范围后检查并调用 mtd->_is_locked 回调返回锁定状态。
// 名称：mtd_is_locked
// 地址：0xc05a7db0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
mtd_is_locked(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  if (*(code **)(param_1 + 0xa4) == (code *)0x0) {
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
      if (!bVar4) {
        uVar3 = (uVar3 - param_4) - (uint)(uVar2 < param_3);
        bVar4 = param_6 <= uVar3;
        if (uVar3 == param_6) {
          bVar4 = param_5 <= uVar2 - param_3;
        }
        if (bVar4) {
          if (param_5 == 0 && param_6 == 0) {
            return 0;
          }
                    /* WARNING: Could not recover jumptable at 0xc05a7df2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar1 = (**(code **)(param_1 + 0xa4))();
          return uVar1;
        }
      }
    }
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
