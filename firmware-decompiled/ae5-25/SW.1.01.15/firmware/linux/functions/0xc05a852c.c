// 功能：MTD 擦除封装：校验 addr/len 不越界与可写标志、检查 _erase 回调，清除 fail_addr 并设置所属 mtd 后调用底层擦除，返回 -EINTR 时调用 mtd_erase_callback 完成同步处理。
// 名称：mtd_erase
// 地址：0xc05a852c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mtd_erase(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;

  uVar4 = *(uint *)(param_1 + 8);
  uVar5 = *(uint *)(param_1 + 0xc);
  uVar2 = *(uint *)(param_2 + 8);
  uVar3 = *(uint *)(param_2 + 0xc);
  bVar7 = uVar5 <= uVar3;
  if (uVar3 == uVar5) {
    bVar7 = uVar4 <= uVar2;
  }
  if (!bVar7) {
    uVar6 = *(uint *)(param_2 + 0x14);
    uVar3 = (uVar5 - uVar3) - (uint)(uVar4 < uVar2);
    bVar7 = uVar6 <= uVar3;
    if (uVar3 == uVar6) {
      bVar7 = *(uint *)(param_2 + 0x10) <= uVar4 - uVar2;
    }
    if (bVar7) {
      if (-1 < *(int *)(param_1 + 4) << 0x15) {
        return 0xffffffe2;
      }
      *(undefined4 *)(param_2 + 0x18) = 0xffffffff;
      *(undefined4 *)(param_2 + 0x1c) = 0xffffffff;
      if (*(uint *)(param_2 + 0x10) == 0 && uVar6 == 0) {
        *(undefined1 *)(param_2 + 0x38) = 8;
        mtd_erase_callback(param_2);
        return 0;
      }
                    /* WARNING: Could not recover jumptable at 0xc05a8576. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(param_1 + 0x58))();
      return uVar1;
    }
  }
  return 0xffffffea;
}
