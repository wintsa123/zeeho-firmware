// 功能：回退 iov_iter 已消费的字节数：按迭代器类型反向恢复 count 并回退数组索引/偏移，容错处理 bvec/pipe/kvec 等分支。
// 名称：iov_iter_revert
// 地址：0xc053b0f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void iov_iter_revert(uint *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  if (param_2 == 0) {
    return;
  }
  param_1[2] = param_1[2] + param_2;
  if ((int)(*param_1 << 0x1c) < 0) {
    uVar1 = param_1[4];
    uVar5 = param_1[3];
    uVar3 = param_1[1];
    iVar7 = uVar1 * 0x18;
    iVar4 = *(int *)(*(int *)(uVar5 + 0x44) + iVar7 + 4);
    if (uVar3 - iVar4 <= param_2) {
      do {
        param_2 = (iVar4 + param_2) - uVar3;
        if ((param_2 == 0) && (param_1[5] == uVar1)) {
          param_1[1] = 0;
          param_1[4] = uVar1;
          uVar3 = *(uint *)(uVar5 + 0x14);
          if (uVar3 == 0) {
            return;
          }
          uVar6 = uVar1 - *(int *)(uVar5 + 0x18) & *(int *)(uVar5 + 0x1c) - 1U;
          goto joined_r0xc053b1ec;
        }
        if (uVar1 == 0) {
          uVar1 = *(uint *)(uVar5 + 0x1c);
        }
        uVar1 = uVar1 - 1;
        iVar7 = uVar1 * 0x18;
        iVar2 = *(int *)(uVar5 + 0x44) + iVar7;
        iVar4 = *(int *)(iVar2 + 4);
        uVar6 = *(uint *)(iVar2 + 8);
        uVar3 = iVar4 + uVar6;
      } while (uVar6 <= param_2);
    }
    param_2 = iVar4 + param_2;
    param_1[4] = uVar1;
    param_1[1] = param_2;
    uVar3 = *(uint *)(uVar5 + 0x14);
    if (uVar3 != 0) {
      uVar6 = uVar1 - *(int *)(uVar5 + 0x18) & *(int *)(uVar5 + 0x1c) - 1U;
      if (param_2 != 0) {
        uVar6 = uVar6 + 1;
        iVar7 = iVar7 + *(int *)(uVar5 + 0x44);
        *(uint *)(iVar7 + 8) = param_2 - *(int *)(iVar7 + 4);
        uVar3 = *(uint *)(uVar5 + 0x14);
        uVar1 = uVar1 + 1 & *(int *)(uVar5 + 0x1c) - 1U;
      }
joined_r0xc053b1ec:
      while (uVar6 < uVar3) {
        iVar4 = uVar1 * 0x18 + *(int *)(uVar5 + 0x44);
        iVar7 = *(int *)(iVar4 + 0xc);
        *(undefined4 *)(iVar4 + 0xc) = 0;
        (**(code **)(iVar7 + 8))(uVar5);
        uVar3 = *(int *)(uVar5 + 0x14) - 1;
        *(uint *)(uVar5 + 0x14) = uVar3;
        uVar1 = uVar1 + 1 & *(int *)(uVar5 + 0x1c) - 1U;
      }
    }
  }
  else {
    uVar1 = param_1[1];
    if (uVar1 < param_2) {
      param_2 = param_2 - uVar1;
      uVar3 = param_1[3];
      uVar1 = param_1[4];
      if ((*param_1 & 4) == 0) {
        uVar5 = uVar3 - 8;
        uVar3 = *(uint *)(uVar3 - 4);
        param_1[4] = uVar1 + 1;
        if (uVar3 < param_2) {
          uVar1 = uVar1 + 2;
          do {
            uVar6 = uVar5 - 8;
            param_2 = param_2 - uVar3;
            uVar3 = *(uint *)(uVar5 - 4);
            param_1[4] = uVar1;
            uVar1 = uVar1 + 1;
            uVar5 = uVar6;
          } while (uVar3 < param_2);
          param_1[3] = uVar6;
          param_1[1] = uVar3 - param_2;
          return;
        }
      }
      else {
        uVar5 = uVar3 - 0xc;
        uVar3 = *(uint *)(uVar3 - 8);
        param_1[4] = uVar1 + 1;
        if (uVar3 < param_2) {
          uVar1 = uVar1 + 2;
          uVar6 = uVar5;
          do {
            uVar5 = uVar6 - 0xc;
            param_2 = param_2 - uVar3;
            uVar3 = *(uint *)(uVar6 - 8);
            param_1[4] = uVar1;
            uVar1 = uVar1 + 1;
            uVar6 = uVar5;
          } while (uVar3 < param_2);
        }
      }
      param_1[3] = uVar5;
      param_1[1] = uVar3 - param_2;
    }
    else {
      param_1[1] = uVar1 - param_2;
    }
  }
  return;
}
