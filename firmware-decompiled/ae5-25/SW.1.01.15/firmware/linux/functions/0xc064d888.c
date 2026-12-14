// 功能：按表模板的 hooks 位图分配并初始化 nf_hook_ops 数组：用 __sw_hweight32 计算置位数，为每个置位分配 0x20 字节项并填写 hook 函数、pf、hooknum 与 priority，返回数组或 -ENOMEM/-EINVAL。
// 名称：xt_hook_ops_alloc
// 地址：0xc064d888
// 组件：Linux
// 反编译器：Ghidra 12.2

int xt_hook_ops_alloc(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  uVar7 = *(uint *)(param_1 + 8);
  uVar2 = __sw_hweight32(uVar7);
  uVar2 = uVar2 & 0xff;
  if (uVar2 == 0) {
    iVar3 = -0x16;
  }
  else {
    iVar3 = __kmalloc(uVar2 << 5,0x24080c0);
    if (iVar3 == 0) {
      iVar3 = -0xc;
    }
    else if (uVar7 != 0) {
      uVar8 = 0;
      uVar5 = 0;
      do {
        iVar6 = iVar3 + uVar5 * 0x20;
        if ((uVar7 & 1) != 0) {
          uVar1 = *(undefined1 *)(param_1 + 0x14);
          uVar5 = uVar5 + 1 & 0xff;
          *(uint *)(iVar6 + 0x18) = uVar8 & 0xff;
          uVar4 = *(undefined4 *)(param_1 + 0x18);
          *(undefined4 *)(iVar6 + 8) = param_2;
          *(undefined1 *)(iVar6 + 0x14) = uVar1;
          *(undefined4 *)(iVar6 + 0x1c) = uVar4;
        }
        uVar7 = uVar7 >> 1;
        uVar8 = uVar8 + 1;
      } while (uVar5 < uVar2 && uVar7 != 0);
    }
  }
  return iVar3;
}
