// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_feof、avio_read、memcpy、av_new_packet，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00078f08
// 地址：0x78f08
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00078f08(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  size_t __n;
  int iVar5;
  undefined4 uVar6;

  piVar3 = *(int **)(param_1 + 0xc);
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  if (((uint)piVar3[7] < (uint)piVar3[2]) && (iVar1 = avio_feof(uVar6), iVar1 == 0)) {
    if (piVar3[0x12] == 0) {
      iVar1 = piVar3[7];
      if (iVar1 == 0) {
        iVar5 = piVar3[4];
      }
      else {
        iVar5 = *(int *)(piVar3[10] + (iVar1 + 0x3fffffff) * 4);
      }
      if (iVar5 != 0) {
        uVar2 = piVar3[9];
        iVar1 = 0;
        do {
          if ((uint)piVar3[1] <= uVar2) {
            return 0xbebbb1b7;
          }
          uVar2 = *(uint *)(piVar3[0xc] + uVar2 * 4);
          uVar4 = uVar2 & 0x7fffffff;
          if ((int)uVar2 < 0) {
            if ((uint)(piVar3[0x11] - *piVar3) < uVar4) {
              return 0xbebbb1b7;
            }
            avio_read(uVar6,piVar3[0xf] + uVar4);
            if (*piVar3 * (piVar3[6] + -2) == uVar4) {
              memcpy((void *)piVar3[0x10],(void *)piVar3[0xf],piVar3[0x11]);
              piVar3[0x12] = 1;
            }
          }
          else {
            if ((uint)(piVar3[0xe] - *piVar3) < uVar4) {
              return 0xbebbb1b7;
            }
            avio_read(uVar6,piVar3[0xd] + uVar4);
          }
          iVar1 = iVar1 + 1;
          uVar2 = piVar3[9] + 1;
          piVar3[9] = uVar2;
        } while (iVar1 != iVar5);
        iVar1 = piVar3[7];
      }
      uVar2 = *(uint *)(piVar3[0xb] + iVar1 * 4);
      if ((uint)piVar3[0xe] <= uVar2) {
        return 0xbebbb1b7;
      }
      __n = piVar3[0xe] - uVar2;
      iVar1 = av_new_packet(param_2,__n);
      if (-1 < iVar1) {
        iVar1 = piVar3[7];
        iVar5 = piVar3[0xb];
        *(undefined4 *)(param_2 + 0x20) = 0;
        *(undefined4 *)(param_2 + 0x30) = 1;
        memcpy(*(void **)(param_2 + 0x18),(void *)(piVar3[0xd] + *(int *)(iVar5 + iVar1 * 4)),__n);
        uVar6 = *(undefined4 *)(param_2 + 0x1c);
        if ((int)((uint)**(byte **)(param_2 + 0x18) << 0x1a) < 0) {
          *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | 1;
        }
        piVar3[7] = piVar3[7] + 1;
        return uVar6;
      }
    }
    else {
      iVar1 = av_new_packet(param_2,piVar3[0x11]);
      if (-1 < iVar1) {
        memcpy(*(void **)(param_2 + 0x18),(void *)piVar3[0x10],piVar3[0x11]);
        iVar1 = piVar3[0x11];
        uVar6 = *(undefined4 *)(param_2 + 0x1c);
        *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | 1;
        *(undefined4 *)(param_2 + 0x20) = 1;
        *(int *)(param_2 + 0x30) = (iVar1 / 0x133a) * 0x89d;
        piVar3[0x12] = 0;
        return uVar6;
      }
    }
    uVar6 = 0xfffffff4;
  }
  else {
    uVar6 = 0xdfb9b0bb;
  }
  return uVar6;
}
