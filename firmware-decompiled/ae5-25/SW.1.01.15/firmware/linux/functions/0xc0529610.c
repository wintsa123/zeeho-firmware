// 功能：把用户 sg_io_v4 头映射为块请求：分配命令缓冲并复制 CDB、校验命令与权限、设置超时并映射用户数据缓冲区。
// 名称：bsg_map_hdr
// 地址：0xc0529610
// 组件：Linux
// 反编译器：Ghidra 12.2

uint bsg_map_hdr(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int aiStack_30 [3];

  iVar4 = *param_1;
  if (*(int *)(iVar4 + 0x3a8) == 0) {
    return 0xfffffffa;
  }
  if (((*param_2 != 0x51) || (param_2[1] != 0)) || ((param_2[2] & 0xfffffffdU) != 0)) {
    return 0xffffffea;
  }
  iVar5 = param_2[0xf];
  uVar1 = blk_get_request(iVar4,iVar5 != 0,0x24000c0);
  if (0xfffff000 < uVar1) {
    return uVar1;
  }
  blk_rq_set_block_pc();
  uVar7 = param_2[3];
  if (uVar7 < 0x11) {
    iVar6 = *(int *)(uVar1 + 0xb0);
  }
  else {
    iVar6 = __kmalloc(uVar7,0x24080c0);
    *(int *)(uVar1 + 0xb0) = iVar6;
    if (iVar6 == 0) {
      uVar3 = 0xfffffff4;
      goto LAB_c0529754;
    }
    uVar7 = param_2[3];
  }
  uVar2 = param_2[4];
  uVar3 = *(uint *)(((uint)aiStack_30 & 0xffffe000) + 8);
  if (!CARRY4(uVar2,uVar7) && uVar2 + uVar7 <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 == 0) {
    uVar2 = arm_copy_from_user(iVar6,uVar2,uVar7);
  }
  else {
    uVar2 = uVar7;
  }
  if (uVar2 != 0) {
    uVar3 = 0xfffffff2;
    __memzero(iVar6 + (uVar7 - uVar2),uVar2);
    goto LAB_c0529754;
  }
  if (param_2[2] == 0) {
    iVar6 = blk_verify_command(*(undefined4 *)(uVar1 + 0xb0),param_3);
    if (iVar6 != 0) goto LAB_c0529750;
  }
  else {
    iVar6 = capable(0x11);
    if (iVar6 == 0) {
LAB_c0529750:
      uVar3 = 0xffffffff;
      goto LAB_c0529754;
    }
  }
  *(short *)(uVar1 + 0xb4) = (short)param_2[3];
  uVar7 = __msecs_to_jiffies(param_2[0x16]);
  *(uint *)(uVar1 + 0xd4) = uVar7;
  if (uVar7 == 0) {
    uVar7 = *(uint *)(iVar4 + 0x344);
    if (uVar7 != 0) {
      *(uint *)(uVar1 + 0xd4) = uVar7;
      goto LAB_c05297f2;
    }
    *(undefined4 *)(uVar1 + 0xd4) = 6000;
  }
  else {
LAB_c05297f2:
    if (uVar7 < 700) {
      *(undefined4 *)(uVar1 + 0xd4) = 700;
    }
  }
  uVar3 = 0;
  if (iVar5 == 0) {
LAB_c05296ea:
    aiStack_30[0] = param_2[0xf];
    if (aiStack_30[0] != 0) goto LAB_c0529808;
    aiStack_30[0] = param_2[0x11];
    if (aiStack_30[0] == 0) goto LAB_c0529712;
    iVar5 = param_2[0x14];
  }
  else {
    if (param_2[0x11] != 0) {
      if (-1 < *(int *)(iVar4 + 0x204) << 0x18) {
        uVar3 = 0xffffffa1;
LAB_c0529754:
        if (*(int *)(uVar1 + 0xb0) == uVar1 + 0xa0) {
          blk_put_request(uVar1);
        }
        else {
          kfree();
          blk_put_request(uVar1);
        }
        return uVar3;
      }
      uVar3 = blk_get_request(iVar4,0,0x24000c0);
      if (0xfffff000 < uVar3) goto LAB_c0529754;
      *(uint *)(uVar1 + 0xe4) = uVar3;
      *(undefined4 *)(uVar3 + 0x24) = *(undefined4 *)(uVar1 + 0x24);
      aiStack_30[0] = param_2[0x11];
      aiStack_30[1] = 0x24000c0;
      uVar7 = blk_rq_map_user(iVar4,uVar3,0,param_2[0x14]);
      if (uVar7 != 0) goto LAB_c05297c2;
      goto LAB_c05296ea;
    }
    aiStack_30[0] = param_2[0xf];
    uVar3 = 0;
    if (aiStack_30[0] == 0) goto LAB_c0529712;
LAB_c0529808:
    iVar5 = param_2[0x12];
  }
  aiStack_30[1] = 0x24000c0;
  uVar7 = blk_rq_map_user(iVar4,uVar1,0,iVar5);
  if (uVar7 != 0) {
LAB_c05297c2:
    if (*(int *)(uVar1 + 0xb0) != uVar1 + 0xa0) {
      kfree();
    }
    blk_put_request(uVar1);
    if (uVar3 == 0) {
      return uVar7;
    }
    blk_rq_unmap_user(*(undefined4 *)(uVar3 + 0x40));
    blk_put_request(uVar3);
    return uVar7;
  }
LAB_c0529712:
  *(undefined4 *)(uVar1 + 0xc4) = param_4;
  *(undefined4 *)(uVar1 + 0xbc) = 0;
  return uVar1;
}
