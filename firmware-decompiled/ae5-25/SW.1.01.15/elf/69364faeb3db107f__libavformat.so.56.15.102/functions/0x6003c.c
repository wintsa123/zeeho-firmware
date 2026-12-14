// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_index_search_timestamp、SBORROW4、av_read_frame、av_free_packet，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006003c
// 地址：0x6003c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0006003c(int param_1,int param_2,uint param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  undefined1 auStack_78 [84];

  iVar7 = *(int *)(param_1 + 0xc);
  iVar6 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
  uVar2 = param_3;
  iVar4 = param_4;
  if (param_4 < (int)(uint)(param_3 < 0x20)) {
    iVar4 = 0;
    uVar2 = 0x20;
  }
  iVar4 = av_index_search_timestamp
                    (iVar6,param_5,uVar2 - 0x20,iVar4 + -1 + (uint)(0x1f < uVar2),param_5);
  if (-1 < iVar4) {
    iVar5 = param_4 + -1 + (uint)(0x1f < param_3);
    iVar1 = *(int *)(iVar6 + 0x19c) * 0x18 + *(int *)(iVar6 + 0x198);
    iVar9 = *(int *)(iVar1 + -0xc);
    bVar10 = *(uint *)(iVar1 + -0x10) < param_3 - 0x20;
    if ((int)((iVar9 - iVar5) - (uint)bVar10) < 0 ==
        (SBORROW4(iVar9,iVar5) != SBORROW4(iVar9 - iVar5,(uint)bVar10))) {
      *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(*(int *)(iVar6 + 0x198) + iVar4 * 0x18);
      return 0;
    }
  }
  if ((param_4 < 0) || ((int)(uint)(param_3 < *(uint *)(iVar7 + 0xc)) <= param_4)) {
    return -1;
  }
  uVar2 = param_3 - 0x20;
  uVar8 = *(uint *)(iVar7 + 4);
  iVar4 = param_4 + -1 + (uint)(0x1f < param_3);
  if (*(int *)(iVar7 + 0x18) == 0) {
    uVar3 = uVar8;
  }
  else {
    uVar3 = *(int *)(iVar7 + 0x18) - 1;
    *(uint *)(iVar7 + 4) = uVar3;
  }
  if ((int)(-(uint)(uVar3 < uVar2) - iVar4) < 0 !=
      (SBORROW4(0,iVar4) != SBORROW4(-iVar4,(uint)(uVar3 < uVar2)))) {
    do {
      iVar6 = av_read_frame(param_1,auStack_78);
      if (iVar6 < 0) {
        *(uint *)(iVar7 + 4) = uVar8;
        return iVar6;
      }
      av_free_packet(auStack_78);
      bVar10 = *(uint *)(iVar7 + 4) < uVar2;
    } while ((int)(-(uint)bVar10 - iVar4) < 0 !=
             (SBORROW4(0,iVar4) != SBORROW4(-iVar4,(uint)bVar10)));
  }
  return 0;
}
