// 功能：实现 __moddi3：处理相关业务逻辑；调用 LZCOUNT、CARRY4，操作全局量 LAB_420d2464，根据条件分支处理，包含循环遍历。
// 名称：__moddi3
// 地址：0x420d23c0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __moddi3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;

  if ((int)param_2 < 0) {
    bVar9 = param_1 != 0;
    param_1 = -param_1;
    iVar8 = -1;
    param_2 = -param_2 - (uint)bVar9;
  }
  else {
    iVar8 = 0;
  }
  if ((int)param_4 < 0) {
    bVar9 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -param_4 - (uint)bVar9;
  }
  bVar9 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar9 = param_3 <= param_1;
  }
  if (bVar9) {
    iVar1 = LZCOUNT(param_4);
    if (param_4 == 0) {
      iVar1 = LZCOUNT(param_3) + 0x20;
    }
    iVar4 = LZCOUNT(param_2);
    if (param_2 == 0) {
      iVar4 = LZCOUNT(param_1) + 0x20;
    }
    uVar2 = iVar1 - iVar4;
    uVar7 = param_4 << (uVar2 & 0xff) | param_3 << (uVar2 - 0x20 & 0xff) |
            param_3 >> (0x20 - uVar2 & 0xff);
    param_3 = param_3 << (uVar2 & 0xff);
    bVar9 = uVar7 <= param_2;
    if (param_2 == uVar7) {
      bVar9 = param_3 <= param_1;
    }
    if (bVar9) {
      bVar9 = param_1 < param_3;
      param_1 = param_1 - param_3;
      param_2 = (param_2 - uVar7) - (uint)bVar9;
    }
    if (uVar2 != 0) {
      uVar6 = param_3 >> 1 | uVar7 << 0x1f;
      uVar7 = uVar7 >> 1;
      uVar3 = uVar2;
      do {
        while( true ) {
          bVar9 = uVar7 <= param_2;
          if (param_2 == uVar7) {
            bVar9 = uVar6 <= param_1;
          }
          if (bVar9) break;
          bVar9 = CARRY4(param_1,param_1);
          param_1 = param_1 * 2;
          param_2 = param_2 * 2 + (uint)bVar9;
          uVar3 = uVar3 - 1;
          if (uVar3 == 0) goto LAB_420d2464;
        }
        bVar9 = param_1 < uVar6;
        uVar5 = param_1 - uVar6;
        param_1 = uVar5 * 2 + 1;
        param_2 = ((param_2 - uVar7) - (uint)bVar9) * 2 + (uint)CARRY4(uVar5,uVar5) +
                  (uint)(0xfffffffe < uVar5 * 2);
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
LAB_420d2464:
      param_1 = param_1 >> (uVar2 & 0xff) | param_2 << (0x20 - uVar2 & 0xff) |
                param_2 >> (uVar2 - 0x20 & 0xff);
      param_2 = param_2 >> (uVar2 & 0xff);
    }
  }
  if (iVar8 != 0) {
    bVar9 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -param_2 - (uint)bVar9;
  }
  return CONCAT44(param_2,param_1);
}
