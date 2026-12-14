// 功能：复制调色板并裁剪区间：计算源 cmap(*param_1) 与目标 cmap(*param_2) 在起始索引和长度上的重叠范围，不相交（含长度 0）返回 -EINVAL；否则按重叠长度用 mmiocpy 复制 red、green、blue 三通道，若源和目标都提供 transp 数组也一并复制，返回 0。
// 名称：fb_copy_cmap
// 地址：0xc054b4c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fb_copy_cmap(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  size_t __n;
  uint uVar4;
  int iVar5;
  int iVar6;

  uVar4 = *param_2;
  uVar2 = *param_1;
  if (uVar2 < uVar4) {
    uVar4 = uVar4 - uVar2;
    uVar2 = 0;
  }
  else {
    uVar2 = uVar2 - uVar4;
    uVar4 = 0;
  }
  if ((uVar4 < param_1[1]) && (uVar2 < param_2[1])) {
    uVar1 = param_2[1] - uVar2;
    uVar3 = param_1[1] - uVar4;
    if (uVar1 <= uVar3) {
      uVar3 = uVar1;
    }
    if (uVar3 != 0) {
      __n = uVar3 << 1;
      iVar6 = uVar2 * 2;
      iVar5 = uVar4 * 2;
      mmiocpy((void *)(param_2[2] + iVar6),(void *)(param_1[2] + iVar5),__n);
      mmiocpy((void *)(param_2[3] + iVar6),(void *)(param_1[3] + iVar5),__n);
      mmiocpy((void *)(param_2[4] + iVar6),(void *)(param_1[4] + iVar5),__n);
      if (param_1[5] == 0) {
        return 0;
      }
      if (param_2[5] == 0) {
        return 0;
      }
      mmiocpy((void *)(param_2[5] + iVar6),(void *)(param_1[5] + iVar5),__n);
      return 0;
    }
  }
  return 0xffffffea;
}
