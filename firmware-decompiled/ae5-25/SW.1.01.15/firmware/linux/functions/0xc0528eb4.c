// 功能：完成 bsg 请求：把 sg_io_v4 头结果回拷到用户空间，解除用户缓冲映射并 put 请求、释放命令结构。
// 名称：blk_complete_sgv4_hdr_rq
// 地址：0xc0528eb4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint blk_complete_sgv4_hdr_rq(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined1 auStack_98 [128];

  uVar4 = *(uint *)(param_1 + 0x9c);
  *(uint *)(param_2 + 0x74) = uVar4 & 0xff;
  sVar1 = *(short *)(param_1 + 0x9e);
  *(uint *)(param_2 + 0x70) = (uint)(byte)sVar1;
  uVar5 = (uint)*(byte *)(param_1 + 0x9f);
  *(undefined4 *)(param_2 + 0x84) = 0;
  bVar2 = ((uVar4 | (int)sVar1) & 0xff) != 0;
  if (!bVar2 && uVar5 == 0) {
    *(undefined4 *)(param_2 + 0x7c) = 0;
  }
  *(uint *)(param_2 + 0x6c) = uVar5;
  if (bVar2 || uVar5 != 0) {
    *(undefined4 *)(param_2 + 0x7c) = 1;
  }
  uVar5 = *(uint *)(param_1 + 0xbc);
  uVar4 = 0;
  if (uVar5 != 0) {
    uVar4 = *(uint *)(param_2 + 0x30);
    if (uVar4 == 0 && *(int *)(param_2 + 0x34) == 0) {
      uVar4 = 0;
    }
    else {
      if (*(uint *)(param_2 + 0x2c) <= uVar5) {
        uVar5 = *(uint *)(param_2 + 0x2c);
      }
      uVar7 = *(uint *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 8);
      if (!CARRY4(uVar4,uVar5) && uVar4 + uVar5 <= uVar7) {
        uVar7 = 0;
      }
      uVar3 = uVar5;
      if (uVar7 == 0) {
        uVar3 = arm_copy_to_user(uVar4,*(undefined4 *)(param_1 + 0xc4),uVar5);
      }
      if (uVar3 == 0) {
        *(uint *)(param_2 + 0x84) = uVar5;
        iVar6 = *(int *)(param_1 + 0xe4);
        uVar4 = 0;
        goto joined_r0xc0528f06;
      }
      uVar4 = 0xfffffff2;
    }
  }
  iVar6 = *(int *)(param_1 + 0xe4);
joined_r0xc0528f06:
  if (iVar6 == 0) {
    if (*(uint *)(param_1 + 0x2c) >> 0x1d == 0) {
      *(undefined4 *)(param_2 + 0x88) = *(undefined4 *)(param_1 + 0xc0);
    }
    else {
      *(undefined4 *)(param_2 + 0x8c) = *(undefined4 *)(param_1 + 0xc0);
    }
  }
  else {
    *(undefined4 *)(param_2 + 0x8c) = *(undefined4 *)(param_1 + 0xc0);
    *(undefined4 *)(param_2 + 0x88) = *(undefined4 *)(*(int *)(param_1 + 0xe4) + 0xc0);
    blk_rq_unmap_user(param_4);
    blk_put_request(*(undefined4 *)(param_1 + 0xe4));
  }
  if (uVar4 == 0) {
    uVar4 = *(uint *)(param_1 + 0x9c) & (int)*(uint *)(param_1 + 0x9c) >> 0x1f;
  }
  blk_rq_unmap_user(param_3);
  if (*(int *)(param_1 + 0xb0) != param_1 + 0xa0) {
    kfree();
  }
  blk_put_request(param_1);
  return uVar4;
}
