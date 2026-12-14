// 功能：将 splice_pipe_desc 中的页数组批量送入 pipe：先检查 pipe 是否有空闲 buffer，若 pipe->readers(param_1+0x20)==0 则向当前进程发 SIGPIPE(0xd) 并返回 -EPIPE(-0x20)；否则循环从 desc 的 pages/partial 数组拷贝 page、offset、len、offset? private 与 ops 到 pipe_buffer 环(索引 (head & (max-1))*0x18)，更新 head、nr 与已写字节数，直到 desc->nr_pages 用完或 pipe 满；一个都没写入返回 -EAGAIN(-0xb)；对未消费的描述符调用 spd_release(param_2[6]) 回调释放，返回累计写入字节数。
// 名称：splice_to_pipe
// 地址：0xc04ac9a8
// 组件：Linux
// 反编译器：Ghidra 12.2

int splice_to_pipe(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_28 [4];
  uint uStack_24;

  uVar5 = param_2[2];
  iVar6 = 0;
  if (uVar5 != 0) {
    if (*(uint *)(param_1 + 0x20) == 0) {
      iVar6 = -0x20;
      uStack_24 = *(uint *)(param_1 + 0x20);
      send_sig(0xd,*(undefined4 *)(((uint)auStack_28 & 0xffffe000) + 0xc));
      uVar3 = uStack_24;
    }
    else {
      uVar3 = 0;
      iVar6 = 0;
      do {
        iVar8 = uVar3 * 0xc;
        if (*(uint *)(param_1 + 0x1c) <= *(uint *)(param_1 + 0x14)) break;
        iVar2 = uVar3 * 4;
        uVar3 = uVar3 + 1;
        iVar1 = (*(int *)(param_1 + 0x18) + *(uint *)(param_1 + 0x14) &
                *(uint *)(param_1 + 0x1c) - 1) * 0x18;
        iVar7 = *(int *)(param_1 + 0x44) + iVar1;
        *(undefined4 *)(*(int *)(param_1 + 0x44) + iVar1) = *(undefined4 *)(*param_2 + iVar2);
        *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(param_2[1] + iVar8);
        *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(param_2[1] + iVar8 + 4);
        *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(param_2[1] + iVar8 + 8);
        *(int *)(iVar7 + 0xc) = param_2[5];
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
        iVar2 = param_2[2];
        iVar8 = *(int *)(iVar7 + 8);
        param_2[2] = iVar2 + -1;
        iVar6 = iVar6 + iVar8;
      } while (iVar2 + -1 != 0);
      if (iVar6 == 0) {
        iVar6 = -0xb;
      }
      if (uVar5 <= uVar3) {
        return iVar6;
      }
    }
    do {
      uVar4 = uVar3 + 1;
      (*(code *)param_2[6])(param_2,uVar3);
      uVar3 = uVar4;
    } while (uVar4 < uVar5);
  }
  return iVar6;
}
