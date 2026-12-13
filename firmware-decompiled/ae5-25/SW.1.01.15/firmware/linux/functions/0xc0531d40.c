// 功能：功能未能确认；可见对 _cond_resched 的调用。
// 名称：radix_tree_locate_item
// 地址：0xc0531d40
// 组件：Linux
// 反编译器：Ghidra 12.2

uint radix_tree_locate_item(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  sbyte *psVar4;
  uint *puVar5;
  sbyte sVar6;
  uint uVar7;

  uVar7 = 0;
LAB_c0531d50:
  uVar3 = *(uint *)(param_1 + 4);
  if ((uVar3 & 3) == 1) {
    psVar4 = (sbyte *)(uVar3 & 0xfffffffe);
    sVar6 = *psVar4;
    uVar3 = (0x40 << sVar6) - 1;
    if (uVar7 <= uVar3) {
      do {
        uVar2 = uVar7 >> sVar6 & 0x3f;
        puVar5 = (uint *)(psVar4 + (uVar2 + 6) * 4);
LAB_c0531d7e:
        uVar1 = *puVar5;
        puVar5 = puVar5 + 1;
        if (uVar1 == 1) goto LAB_c0531d9e;
        uVar2 = uVar2 + 1;
        if ((uVar1 & 3) != 1) goto code_r0xc0531d94;
        psVar4 = (sbyte *)(uVar1 & 0xfffffffe);
        sVar6 = *psVar4;
      } while( true );
    }
    uVar7 = 0xffffffff;
  }
  else {
    uVar7 = 0;
    if (param_2 != uVar3) {
      uVar7 = 0xffffffff;
    }
  }
  return uVar7;
code_r0xc0531d94:
  if (param_2 == uVar1) {
    _cond_resched();
    return uVar7;
  }
  uVar7 = uVar7 + (1 << sVar6);
  if (uVar2 == 0x40) {
LAB_c0531d9e:
    if (uVar7 == 0 && uVar2 == 0x40) {
      _cond_resched();
      return 0xffffffff;
    }
    _cond_resched();
    if (uVar3 < uVar7) {
      return 0xffffffff;
    }
    goto LAB_c0531d50;
  }
  goto LAB_c0531d7e;
}
