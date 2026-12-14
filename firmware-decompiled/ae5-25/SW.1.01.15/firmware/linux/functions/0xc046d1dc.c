// 功能：使单个页失效：检查页映射、映射计数与引用后调用 try_to_release_page 和 remove_mapping。
// 名称：invalidate_inode_page
// 地址：0xc046d1dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 invalidate_inode_page(uint *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;

  uVar1 = page_mapping();
  if (uVar1 != 0) {
    if ((int)(param_1[5] << 0x1f) < 0) {
      puVar4 = (uint *)(param_1[5] - 1);
    }
    else {
      puVar4 = param_1;
    }
    if ((((-1 < (int)(*puVar4 << 0x1b)) && (-1 < (int)(*param_1 << 0x12))) &&
        (iVar2 = page_mapped(param_1), iVar2 == 0)) &&
       ((uVar1 == param_1[1] &&
        (((*param_1 & 0x1800) == 0 || (iVar2 = try_to_release_page(param_1,0), iVar2 != 0)))))) {
      uVar3 = remove_mapping(uVar1,param_1);
      return uVar3;
    }
  }
  return 0;
}
