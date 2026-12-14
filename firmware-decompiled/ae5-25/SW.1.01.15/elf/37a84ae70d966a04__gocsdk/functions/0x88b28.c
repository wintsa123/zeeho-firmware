// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、CARRY4，操作全局量 LAB_00088bce，根据条件分支处理，包含循环遍历。
// 名称：FUN_00088b28
// 地址：0x88b28
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined8 FUN_00088b28(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;

  bVar10 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar10 = param_3 <= param_1;
  }
  if (bVar10) {
    iVar6 = LZCOUNT(param_4);
    if (param_4 == 0) {
      iVar6 = LZCOUNT(param_3) + 0x20;
    }
    iVar4 = LZCOUNT(param_2);
    if (param_2 == 0) {
      iVar4 = LZCOUNT(param_1) + 0x20;
    }
    uVar3 = iVar6 - iVar4;
    uVar7 = param_3 << (uVar3 & 0xff);
    uVar8 = param_4 << (uVar3 & 0xff) | param_3 << (uVar3 - 0x20 & 0xff) |
            param_3 >> (0x20 - uVar3 & 0xff);
    bVar10 = uVar8 <= param_2;
    if (param_2 == uVar8) {
      bVar10 = uVar7 <= param_1;
    }
    if (bVar10) {
      bVar10 = param_1 < uVar7;
      param_1 = param_1 - uVar7;
      uVar1 = 1 << (uVar3 & 0xff);
      uVar2 = 1 << (uVar3 - 0x20 & 0xff) | 1U >> (0x20 - uVar3 & 0xff);
      param_2 = (param_2 - uVar8) - (uint)bVar10;
    }
    else {
      uVar1 = 0;
      uVar2 = 0;
    }
    if (uVar3 != 0) {
      uVar9 = uVar8 >> 1;
      uVar8 = (uint)((uVar8 & 1) != 0) << 0x1f | uVar7 >> 1;
      uVar7 = uVar3;
      do {
        while( true ) {
          bVar10 = uVar9 <= param_2;
          if (param_2 == uVar9) {
            bVar10 = uVar8 <= param_1;
          }
          if (bVar10) break;
          bVar10 = CARRY4(param_1,param_1);
          param_1 = param_1 * 2;
          param_2 = param_2 * 2 + (uint)bVar10;
          uVar7 = uVar7 - 1;
          uVar5 = param_2;
          if (uVar7 == 0) goto LAB_00088bce;
        }
        bVar10 = param_1 < uVar8;
        uVar5 = param_1 - uVar8;
        param_1 = uVar5 * 2 + 1;
        param_2 = ((param_2 - uVar9) - (uint)bVar10) * 2 + (uint)CARRY4(uVar5,uVar5) +
                  (uint)(0xfffffffe < uVar5 * 2);
        uVar7 = uVar7 - 1;
        uVar5 = param_2;
      } while (uVar7 != 0);
LAB_00088bce:
      param_2 = uVar5 >> (uVar3 & 0xff);
      bVar10 = CARRY4(uVar1,param_1);
      uVar7 = uVar1 + param_1;
      param_1 = param_1 >> (uVar3 & 0xff) | uVar5 << (0x20 - uVar3 & 0xff) |
                uVar5 >> (uVar3 - 0x20 & 0xff);
      uVar8 = param_1 << (uVar3 & 0xff);
      uVar1 = uVar7 - uVar8;
      uVar2 = ((uVar2 + uVar5 + (uint)bVar10) -
              (param_2 << (uVar3 & 0xff) | param_1 << (uVar3 - 0x20 & 0xff) |
              param_1 >> (0x20 - uVar3 & 0xff))) - (uint)(uVar7 < uVar8);
    }
  }
  else {
    uVar1 = 0;
    uVar2 = 0;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = param_1;
    param_5[1] = param_2;
  }
  return CONCAT44(uVar2,uVar1);
}
