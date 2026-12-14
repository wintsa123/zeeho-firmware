// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_rl16、avformat_new_stream、avio_skip、FUN_000a5418、avio_seek，使用字符串 "invalid palette size %u "，并访问全局量 LAB_00031df4，根据条件分支处理。
// 名称：FUN_00031da0
// 地址：0x31da0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00031da0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  ushort *puVar9;
  undefined8 uVar10;

  iVar8 = *(int *)(param_1 + 0xc);
  uVar7 = *(undefined4 *)(param_1 + 0x10);
  iVar5 = *(int *)(iVar8 + 0x808) + 2;
  puVar9 = (ushort *)(iVar8 + iVar5 * 4);
  if (*(int *)(iVar8 + 0x890) != 0) {
    *(undefined4 *)(iVar8 + 0x890) = 0;
    *(int *)(iVar8 + 0x88c) = *(int *)(iVar8 + 0x88c) + 1;
    iVar3 = avio_rl16(uVar7);
    if (0x2a < iVar3) {
      iVar4 = *(int *)(iVar8 + 0x894);
      if (iVar4 == 0) {
        uVar10 = avformat_new_stream(param_1);
        iVar4 = (int)((ulonglong)uVar10 >> 0x20);
        iVar2 = (int)uVar10;
        *(int *)(iVar8 + 0x894) = iVar2;
        if (iVar2 == 0) {
          return -0xc;
        }
        *(undefined4 *)(*(int *)(iVar2 + 8) + 8) = 1;
      }
      avio_skip(uVar7,iVar4,0x1a,0);
      iVar3 = FUN_000a5418(param_1,param_2,*(undefined4 *)(iVar8 + 0x894),iVar3 + -0x1a);
      if (0 < iVar3) {
        *(undefined4 *)(param_2 + 0x20) = 1;
        *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | 1;
        return iVar3;
      }
    }
  }
  iVar3 = *(int *)(iVar8 + 0x88c);
  if (iVar3 < (int)(uint)*(byte *)(iVar8 + iVar5 * 4 + 3)) {
    if (iVar3 == 0) goto LAB_00031df4;
  }
  else {
    if ((0x1fe < *(int *)(iVar8 + 0x808)) || ((char)puVar9[3] == '\0')) {
      return -0x20464f45;
    }
    puVar9 = puVar9 + 2;
    *(int *)(iVar8 + 0x808) = *(int *)(iVar8 + 0x808) + 1;
    *(undefined4 *)(iVar8 + 0x88c) = 0;
LAB_00031df4:
    puVar6 = (undefined4 *)(iVar8 + 0x808);
    avio_seek(uVar7,iVar3,(uint)*puVar9 << 0xb,0,0);
    do {
      uVar1 = avio_rl32(uVar7);
      puVar6 = puVar6 + 1;
      *puVar6 = uVar1;
    } while ((undefined4 *)(iVar8 + 0x888) != puVar6);
    iVar3 = *(int *)(iVar8 + 0x88c);
  }
  iVar5 = iVar8 + iVar3 * 4;
  avio_seek(uVar7,iVar5,*(int *)(iVar5 + 0x80c) + (uint)*puVar9 * 0x800,0,0);
  iVar5 = avio_rl16(uVar7);
  iVar3 = av_new_packet(param_2,iVar5 + 0x301);
  if (iVar3 < 0) {
    return iVar3;
  }
  **(undefined1 **)(param_2 + 0x18) = 0;
  *(int *)(param_2 + 0x1c) = iVar5 + 1;
  iVar3 = avio_read(uVar7,*(int *)(param_2 + 0x18) + 1,iVar5);
  if (iVar3 < iVar5) {
LAB_00031e7c:
    iVar5 = -5;
LAB_00031e80:
    av_free_packet(param_2);
  }
  else {
    iVar5 = avio_rl16(uVar7);
    if (iVar5 != 0) {
      if (iVar5 != 0x300) {
        av_log(param_1,0x10,"invalid palette size %u\n",iVar5);
        iVar5 = -0x41444e49;
        goto LAB_00031e80;
      }
      **(byte **)(param_2 + 0x18) = **(byte **)(param_2 + 0x18) | 1;
      iVar5 = avio_read(uVar7,*(int *)(param_2 + 0x18) + *(int *)(param_2 + 0x1c),0x300);
      if (iVar5 < 0x300) goto LAB_00031e7c;
      *(int *)(param_2 + 0x1c) = *(int *)(param_2 + 0x1c) + 0x300;
    }
    iVar5 = *(int *)(iVar8 + 0x808);
    *(undefined4 *)(param_2 + 0x20) = 0;
    *(undefined4 *)(iVar8 + 0x890) = 1;
    if (iVar5 == 0) {
      iVar5 = 0;
      if (*(int *)(iVar8 + 0x88c) == 0) {
        *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | 1;
        **(byte **)(param_2 + 0x18) = **(byte **)(param_2 + 0x18) | 2;
      }
    }
    else {
      iVar5 = 0;
    }
  }
  return iVar5;
}
