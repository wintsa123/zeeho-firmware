// 功能：把内核调色板拷贝给用户：比较源 cmap 与用户提供的红绿蓝/透明索引窗口，裁剪出交集，若不相交返回 -EINVAL；对红、绿、蓝三通道按交集偏移分别 arm_copy_to_user，任一失败返回 -EFAULT；若源与用户均提供 transp 数组则再复制透明通道，成功返回 0。
// 名称：fb_cmap_to_user
// 地址：0xc054b6f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fb_cmap_to_user(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_98 [128];

  uVar2 = *param_2;
  uVar4 = *param_1;
  if (uVar4 < uVar2) {
    uVar2 = uVar2 - uVar4;
    uVar4 = 0;
  }
  else {
    uVar4 = uVar4 - uVar2;
    uVar2 = 0;
  }
  if ((uVar2 < param_1[1]) && (uVar4 < param_2[1])) {
    uVar1 = param_2[1] - uVar4;
    uVar3 = param_1[1] - uVar2;
    if (uVar1 <= uVar3) {
      uVar3 = uVar1;
    }
    if (uVar3 != 0) {
      iVar5 = uVar4 * 2;
      uVar3 = uVar3 * 2;
      iVar6 = uVar2 * 2;
      uVar4 = param_2[2] + iVar5;
      uVar2 = *(uint *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8);
      if (!CARRY4(uVar4,uVar3) && uVar4 + uVar3 <= uVar2) {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        uVar4 = arm_copy_to_user(uVar4,param_1[2] + iVar6,uVar3);
      }
      else {
        uVar4 = uVar3;
      }
      if (uVar4 == 0) {
        uVar4 = param_2[3] + iVar5;
        uVar2 = *(uint *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8);
        if (!CARRY4(uVar4,uVar3) && uVar4 + uVar3 <= uVar2) {
          uVar2 = 0;
        }
        if (uVar2 == 0) {
          uVar4 = arm_copy_to_user(uVar4,param_1[3] + iVar6,uVar3);
        }
        else {
          uVar4 = uVar3;
        }
        if (uVar4 == 0) {
          uVar4 = param_2[4] + iVar5;
          uVar2 = *(uint *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8);
          if (!CARRY4(uVar4,uVar3) && uVar4 + uVar3 <= uVar2) {
            uVar2 = 0;
          }
          if (uVar2 == 0) {
            uVar4 = arm_copy_to_user(uVar4,param_1[4] + iVar6,uVar3);
          }
          else {
            uVar4 = uVar3;
          }
          if (uVar4 == 0) {
            if ((param_1[5] != 0) && (param_2[5] != 0)) {
              uVar4 = param_2[5] + iVar5;
              uVar2 = *(uint *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8);
              if (!CARRY4(uVar4,uVar3) && uVar4 + uVar3 <= uVar2) {
                uVar2 = 0;
              }
              if (uVar2 == 0) {
                uVar3 = arm_copy_to_user(uVar4,param_1[5] + iVar6,uVar3);
              }
              if (uVar3 != 0) {
                return 0xfffffff2;
              }
            }
            return 0;
          }
        }
      }
      return 0xfffffff2;
    }
  }
  return 0xffffffea;
}
