// 功能：初始化基于 bio_vec 的 iov_iter：记录 bvec 数组指针、段数、总长度与迭代方向，供块设备直接 I/O 使用。
// 名称：iov_iter_bvec
// 地址：0xc053b62c
// 组件：Linux
// 反编译器：Ghidra 12.2

void iov_iter_bvec(uint *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  int extraout_r2;
  int iVar2;
  undefined4 extraout_r3;
  uint uVar3;
  undefined4 extraout_r3_00;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  int unaff_r5;
  int iVar5;
  undefined8 uVar6;

  if ((param_2 & 4) != 0) {
    param_1[3] = param_3;
    param_1[4] = param_4;
    *param_1 = param_2;
    param_1[1] = 0;
    param_1[2] = param_5;
    return;
  }
  uVar6 = iov_iter_pipe_part_0();
  if ((int)((ulonglong)uVar6 >> 0x20) == 8) {
    uVar4 = extraout_r3;
    unaff_r4 = (undefined4 *)uVar6;
    unaff_r5 = extraout_r2;
    if (*(int *)(extraout_r2 + 0x14) != *(int *)(extraout_r2 + 0x1c)) goto LAB_c053b65c;
  }
  else {
    iov_iter_pipe_part_0();
    uVar4 = extraout_r3_00;
  }
  warn_slowpath_null("lib/iov_iter.c",0x34e);
LAB_c053b65c:
  unaff_r4[3] = unaff_r5;
  *unaff_r4 = 8;
  iVar5 = *(int *)(unaff_r5 + 0x14);
  iVar2 = *(int *)(unaff_r5 + 0x18);
  iVar1 = *(int *)(unaff_r5 + 0x1c);
  unaff_r4[2] = uVar4;
  unaff_r4[1] = 0;
  uVar3 = iVar1 - 1U & iVar2 + iVar5;
  unaff_r4[4] = uVar3;
  unaff_r4[5] = uVar3;
  return;
}
