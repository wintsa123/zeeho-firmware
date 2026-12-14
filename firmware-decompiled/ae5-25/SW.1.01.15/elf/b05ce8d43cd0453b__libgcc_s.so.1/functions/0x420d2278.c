// 功能：实现 __divdi3：处理相关业务逻辑；调用 LZCOUNT、CARRY4，操作全局量 LAB_420d2354，根据条件分支处理，包含循环遍历。
// 名称：__divdi3
// 地址：0x420d2278
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __divdi3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;

  if ((int)param_2 < 0) {
    bVar11 = param_1 != 0;
    param_1 = -param_1;
    uVar10 = 0xffffffff;
    param_2 = -param_2 - (uint)bVar11;
  }
  else {
    uVar10 = 0;
  }
  if ((int)param_4 < 0) {
    bVar11 = param_3 != 0;
    param_3 = -param_3;
    uVar10 = ~uVar10;
    param_4 = -param_4 - (uint)bVar11;
  }
  bVar11 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar11 = param_3 <= param_1;
  }
  if (bVar11) {
    iVar8 = LZCOUNT(param_4);
    if (param_4 == 0) {
      iVar8 = LZCOUNT(param_3) + 0x20;
    }
    iVar3 = LZCOUNT(param_2);
    if (param_2 == 0) {
      iVar3 = LZCOUNT(param_1) + 0x20;
    }
    uVar9 = iVar8 - iVar3;
    uVar6 = param_4 << (uVar9 & 0xff) | param_3 << (uVar9 - 0x20 & 0xff) |
            param_3 >> (0x20 - uVar9 & 0xff);
    param_3 = param_3 << (uVar9 & 0xff);
    bVar11 = uVar6 <= param_2;
    if (param_2 == uVar6) {
      bVar11 = param_3 <= param_1;
    }
    if (bVar11) {
      bVar11 = param_1 < param_3;
      param_1 = param_1 - param_3;
      param_2 = (param_2 - uVar6) - (uint)bVar11;
      uVar2 = 0 << (uVar9 & 0xff) | 1 << (uVar9 - 0x20 & 0xff) | 1U >> (0x20 - uVar9 & 0xff);
      uVar1 = 1 << (uVar9 & 0xff);
    }
    else {
      uVar1 = 0;
      uVar2 = 0;
    }
    if (uVar9 != 0) {
      uVar5 = param_3 >> 1 | uVar6 << 0x1f;
      uVar6 = uVar6 >> 1;
      uVar7 = uVar9;
      do {
        while( true ) {
          bVar11 = uVar6 <= param_2;
          if (param_2 == uVar6) {
            bVar11 = uVar5 <= param_1;
          }
          if (bVar11) break;
          bVar11 = CARRY4(param_1,param_1);
          param_1 = param_1 * 2;
          param_2 = param_2 * 2 + (uint)bVar11;
          uVar7 = uVar7 - 1;
          if (uVar7 == 0) goto LAB_420d2354;
        }
        bVar11 = param_1 < uVar5;
        uVar4 = param_1 - uVar5;
        param_1 = uVar4 * 2 + 1;
        param_2 = ((param_2 - uVar6) - (uint)bVar11) * 2 + (uint)CARRY4(uVar4,uVar4) +
                  (uint)(0xfffffffe < uVar4 * 2);
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
LAB_420d2354:
      bVar11 = CARRY4(uVar1,param_1);
      uVar6 = uVar1 + param_1;
      uVar7 = param_1 >> (uVar9 & 0xff) | param_2 << (0x20 - uVar9 & 0xff) |
              param_2 >> (uVar9 - 0x20 & 0xff);
      uVar5 = uVar7 << (uVar9 & 0xff);
      uVar1 = uVar6 - uVar5;
      uVar2 = ((uVar2 + param_2 + (uint)bVar11) -
              ((param_2 >> (uVar9 & 0xff)) << (uVar9 & 0xff) | uVar7 << (uVar9 - 0x20 & 0xff) |
              uVar7 >> (0x20 - uVar9 & 0xff))) - (uint)(uVar6 < uVar5);
    }
  }
  else {
    uVar1 = 0;
    uVar2 = 0;
  }
  if (uVar10 != 0) {
    bVar11 = uVar1 != 0;
    uVar1 = -uVar1;
    uVar2 = -uVar2 - (uint)bVar11;
  }
  return CONCAT44(uVar2,uVar1);
}
