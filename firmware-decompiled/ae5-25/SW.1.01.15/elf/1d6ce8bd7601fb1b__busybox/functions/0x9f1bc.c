// 功能：实现 thunk_FUN_0008ef7c：处理相关业务逻辑；调用 CARRY4，操作全局量 LAB_0008efda，根据条件分支处理，包含循环遍历。
// 名称：thunk_FUN_0008ef7c
// 地址：0x9f1bc
// 组件：busybox
// 反编译器：Ghidra 12.2

double thunk_FUN_0008ef7c(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  double dVar9;

  uVar6 = param_3 * 2;
  uVar4 = param_4 * 2 + (uint)CARRY4(param_3,param_3);
  dVar9 = (double)CONCAT44(param_2,param_1);
  if (uVar6 != 0 || uVar4 != 0) {
    bVar8 = (param_4 & 0x7fffffff) < 0x7ff00001;
    if ((param_4 & 0x7fffffff) == 0x7ff00000) {
      bVar8 = param_3 == 0;
    }
    if ((bVar8) && (uVar7 = (param_2 & 0x7fffffff) >> 0x14, uVar7 != 0x7ff)) {
      uVar1 = param_2 * 2 + (uint)CARRY4(param_1,param_1);
      bVar8 = uVar1 <= uVar4;
      if (uVar4 == uVar1) {
        bVar8 = param_1 * 2 <= uVar6;
      }
      if (bVar8) {
        if (uVar4 != uVar1 || uVar6 != param_1 * 2) {
          return dVar9;
        }
LAB_0008efda:
        return dVar9 * 0.0;
      }
      if (uVar7 == 0) {
        uVar4 = param_1 << 0xc;
        for (uVar6 = param_2 << 0xc | param_1 >> 0x14; -1 < (int)uVar6;
            uVar6 = uVar6 * 2 + (uint)bVar8) {
          bVar8 = CARRY4(uVar4,uVar4);
          uVar4 = uVar4 * 2;
          uVar7 = uVar7 - 1;
        }
        uVar6 = -uVar7 + 1;
        uVar4 = param_2 << (uVar6 & 0xff) | param_1 << (-uVar7 - 0x1f & 0xff) |
                param_1 >> (0x20 - uVar6 & 0xff);
        param_1 = param_1 << (uVar6 & 0xff);
      }
      else {
        uVar4 = param_2 & 0xfffff | 0x100000;
      }
      uVar6 = (param_4 & 0x7fffffff) >> 0x14;
      if (uVar6 == 0) {
        uVar1 = param_3 << 0xc;
        for (uVar2 = param_4 << 0xc | param_3 >> 0x14; -1 < (int)uVar2;
            uVar2 = uVar2 * 2 + (uint)bVar8) {
          bVar8 = CARRY4(uVar1,uVar1);
          uVar1 = uVar1 * 2;
          uVar6 = uVar6 - 1;
        }
        uVar2 = -uVar6 + 1;
        uVar1 = param_4 << (uVar2 & 0xff) | param_3 << (-uVar6 - 0x1f & 0xff) |
                param_3 >> (0x20 - uVar2 & 0xff);
        param_3 = param_3 << (uVar2 & 0xff);
      }
      else {
        uVar1 = param_4 & 0xfffff | 0x100000;
      }
      while( true ) {
        uVar2 = param_1 - param_3;
        uVar3 = (uVar4 - uVar1) - (uint)(param_1 < param_3);
        if ((int)uVar7 <= (int)uVar6) break;
        uVar5 = param_1;
        if (-1 < (int)uVar3) {
          if (uVar2 == 0 && uVar3 == 0) goto LAB_0008efda;
          uVar5 = uVar2;
          uVar4 = uVar3;
        }
        param_1 = uVar5 * 2;
        uVar7 = uVar7 - 1;
        uVar4 = uVar4 * 2 + (uint)CARRY4(uVar5,uVar5);
      }
      if (-1 < (int)uVar3) {
        if (uVar2 == 0 && uVar3 == 0) goto LAB_0008efda;
        param_1 = uVar2;
        uVar4 = uVar3;
      }
      for (; uVar4 >> 0x14 == 0; uVar4 = uVar4 * 2 + (uint)bVar8) {
        bVar8 = CARRY4(param_1,param_1);
        param_1 = param_1 * 2;
        uVar7 = uVar7 - 1;
      }
      if ((int)uVar7 < 1) {
        uVar6 = -uVar7 + 1;
        param_1 = param_1 >> (uVar6 & 0xff) | uVar4 << (0x20 - uVar6 & 0xff) |
                  uVar4 >> (-uVar7 - 0x1f & 0xff);
        uVar4 = uVar4 >> (uVar6 & 0xff);
      }
      else {
        uVar4 = uVar7 << 0x14 | uVar4 - 0x100000;
      }
      return (double)CONCAT44(param_2 & 0x80000000 | uVar4,param_1);
    }
  }
  dVar9 = dVar9 * (double)CONCAT44(param_4,param_3);
  return dVar9 / dVar9;
}
