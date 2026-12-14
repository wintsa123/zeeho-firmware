// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002fa40、avio_r8、avio_rl16、avformat_new_stream、avio_read，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002fb28
// 地址：0x2fb28
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0002fb28(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined1 auStack_32c [776];

  iVar8 = *(int *)(param_1 + 0xc);
  if ((0 < *(int *)(iVar8 + 0x28)) && (iVar9 = FUN_0002fa40(), 0 < iVar9)) {
    return 0;
  }
  iVar1 = *(int *)(iVar8 + 0x24);
  iVar9 = 0;
  do {
    if (0 < iVar1) {
      do {
        iVar1 = avio_r8(*(undefined4 *)(param_1 + 0x10));
        iVar2 = avio_r8(*(undefined4 *)(param_1 + 0x10));
        uVar11 = avio_rl16(*(undefined4 *)(param_1 + 0x10));
        iVar3 = (int)uVar11;
        if (iVar3 < 4) {
          return -0x41444e49;
        }
        *(int *)(iVar8 + 0x24) = *(int *)(iVar8 + 0x24) - iVar3;
        if (iVar2 == 2) {
          if (*(int *)(iVar8 + 0xc) == 0) {
            iVar1 = avformat_new_stream(param_1);
            *(int *)(iVar8 + 0xc) = iVar1;
            if (iVar1 == 0) {
              return -0xc;
            }
            *(undefined4 *)(*(int *)(iVar1 + 8) + 8) = 1;
          }
          *(int *)(iVar8 + 0x28) = iVar3 + -4;
          iVar1 = FUN_0002fa40(param_1,param_2);
          if (iVar1 != 0) {
            return iVar1;
          }
        }
        else if (iVar2 == 3) {
          iVar9 = iVar3 + -4;
          if (0x304 < iVar9) {
            return -0x41444e49;
          }
          iVar1 = avio_read(*(undefined4 *)(param_1 + 0x10),auStack_32c,iVar9);
          if (iVar1 < iVar9) {
            return -5;
          }
          iVar9 = iVar3;
        }
        else {
          if (iVar2 == 1) {
            if (*(int *)(iVar8 + 8) == 0) {
              iVar2 = avformat_new_stream(param_1,0);
              *(int *)(iVar8 + 8) = iVar2;
              if (iVar2 == 0) {
                return -0xc;
              }
              iVar5 = *(int *)(iVar2 + 8);
              uVar4 = *(undefined4 *)(iVar8 + 0x10);
              uVar10 = *(undefined4 *)(iVar8 + 0x14);
              *(undefined4 *)(iVar5 + 0x30) = 0x53;
              uVar7 = *(undefined4 *)(iVar8 + 0x18);
              *(undefined4 *)(iVar5 + 8) = 0;
              *(undefined4 *)(iVar5 + 0x78) = uVar4;
              uVar4 = *(undefined4 *)(iVar8 + 0x1c);
              *(undefined4 *)(iVar5 + 0x7c) = uVar10;
              *(undefined4 *)(iVar5 + 0x318) = uVar7;
              iVar8 = *(int *)(iVar8 + 0x20);
              *(undefined4 *)(iVar2 + 0x5c) = uVar4;
              *(undefined4 *)(iVar2 + 0x60) = 1;
              *(int *)(iVar2 + 0x40) = iVar8;
              *(int *)(iVar2 + 0x44) = iVar8 >> 0x1f;
              *(undefined4 *)(iVar2 + 0x1a4) = uVar4;
              *(undefined4 *)(iVar2 + 0x1a8) = *(undefined4 *)(iVar2 + 0x60);
            }
            iVar2 = *(int *)(param_1 + 0xc);
            iVar8 = av_new_packet(param_2,iVar9 + iVar3);
            if (iVar8 < 0) {
              return iVar8;
            }
            if (iVar9 != 0) {
              **(undefined1 **)(param_2 + 0x18) = 0;
              *(undefined1 *)(*(int *)(param_2 + 0x18) + 1) = 3;
              *(char *)(*(int *)(param_2 + 0x18) + 2) = (char)iVar9;
              *(char *)(*(int *)(param_2 + 0x18) + 3) = (char)((uint)iVar9 >> 8);
              memcpy((void *)(*(int *)(param_2 + 0x18) + 4),auStack_32c,iVar9 - 4);
            }
            *(char *)(*(int *)(param_2 + 0x18) + iVar9) = (char)iVar1;
            *(undefined1 *)(*(int *)(param_2 + 0x18) + iVar9 + 1) = 1;
            *(char *)(*(int *)(param_2 + 0x18) + iVar9 + 2) = (char)uVar11;
            *(char *)(*(int *)(param_2 + 0x18) + iVar9 + 3) = (char)((ulonglong)uVar11 >> 8);
            iVar8 = avio_read(*(undefined4 *)(param_1 + 0x10),iVar9 + 4 + *(int *)(param_2 + 0x18),
                              iVar3 + -4);
            if (iVar8 + 4 < iVar3) {
              av_free_packet(param_2);
              return -5;
            }
            puVar6 = *(undefined4 **)(iVar2 + 8);
            *(int *)(param_2 + 0x1c) = iVar8 + 4 + iVar9;
            *(undefined4 *)(param_2 + 0x20) = *puVar6;
            if (iVar1 == 0) {
              *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | 1;
              return 0;
            }
            return 0;
          }
          avio_skip(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar11 >> 0x20),iVar3 + -4,
                    iVar3 + -4 >> 0x1f);
        }
      } while (0 < *(int *)(iVar8 + 0x24));
    }
    iVar1 = avio_rl16(*(undefined4 *)(param_1 + 0x10));
    if (iVar1 == 0) {
      return -5;
    }
    iVar1 = avio_rl16(*(undefined4 *)(param_1 + 0x10));
    iVar1 = iVar1 + -4;
    *(int *)(iVar8 + 0x24) = iVar1;
  } while( true );
}
