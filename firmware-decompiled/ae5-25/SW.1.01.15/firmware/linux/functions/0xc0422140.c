// 功能：遍历系统 RAM 区间并按页范围调用回调，供 page_is_ram 等使用。
// 名称：walk_system_ram_range
// 地址：0xc0422140
// 组件：Linux
// 反编译器：Ghidra 12.2

int walk_system_ram_range(int param_1,int param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r6;
  int iVar5;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_2c;

  uStack_38 = param_1 << 0xc;
  uVar4 = (param_2 + param_1) * 0x1000 - 1;
  if (uVar4 <= uStack_38) {
    unaff_r6 = -1;
  }
  uStack_2c = 0x81000200;
  if (uVar4 > uStack_38) {
    iVar5 = -1;
    do {
      uStack_34 = uVar4;
      iVar1 = find_next_iomem_res(&uStack_38,0,1);
      if (iVar1 < 0) {
        return iVar5;
      }
      uVar3 = uStack_34 + 1 >> 0xc;
      uVar2 = uStack_38 + 0xfff >> 0xc;
      if (uStack_38 + 0xfff >> 0xc < uVar3) {
        iVar5 = (*param_4)(uVar2,uVar3 - uVar2,param_3);
      }
      if (iVar5 != 0) {
        return iVar5;
      }
      uStack_38 = uStack_34 + 1;
      unaff_r6 = 0;
    } while (uStack_38 < uVar4);
  }
  return unaff_r6;
}
