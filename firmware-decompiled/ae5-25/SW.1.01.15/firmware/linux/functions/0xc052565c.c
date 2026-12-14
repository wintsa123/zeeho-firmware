// 功能：实现 SG_IO ioctl：复制 sg_io_hdr 并校验命令、分配块请求并设置 SCSI pc，映射用户缓冲或 iovec，同步执行后回拷状态并释放。
// 名称：sg_io
// 地址：0xc052565c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sg_io(int param_1,undefined4 param_2,int *param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puStack_98;
  undefined1 *puStack_94;
  undefined4 uStack_8c;
  undefined1 auStack_88 [8];
  uint uStack_80;

  if (*param_3 != 0x53) {
    return 0xffffffea;
  }
  if ((uint)(*(int *)(param_1 + 0x2fc) * 0x200) < (uint)param_3[3]) {
    return 0xfffffffb;
  }
  uVar3 = 0;
  if (param_3[3] != 0) {
    iVar5 = param_3[1];
    if (iVar5 < -2) {
      if (iVar5 < -4) {
        return 0xffffffea;
      }
      uVar3 = 0;
    }
    else {
      if (iVar5 != -2) {
        return 0xffffffea;
      }
      uVar3 = 1;
    }
  }
  uVar7 = param_3[8];
  uVar2 = blk_get_request(param_1,uVar3,0x24000c0);
  if (0xfffff000 < uVar2) {
    return uVar2;
  }
  blk_rq_set_block_pc();
  uVar8 = (uint)*(byte *)(param_3 + 2);
  if (uVar8 < 0x11) {
    iVar5 = *(int *)(uVar2 + 0xb0);
  }
  else {
    iVar5 = __kmalloc(uVar8,0x24080c0);
    *(int *)(uVar2 + 0xb0) = iVar5;
    if (iVar5 == 0) {
      uVar4 = 0xfffffff4;
      goto LAB_c05258b2;
    }
    uVar8 = (uint)*(byte *)(param_3 + 2);
  }
  uVar4 = param_3[5];
  uVar6 = *(uint *)(((uint)&puStack_98 & 0xffffe000) + 8);
  if (!CARRY4(uVar4,uVar8) && uVar4 + uVar8 <= uVar6) {
    uVar6 = 0;
  }
  if (uVar6 == 0) {
    uVar6 = arm_copy_from_user(iVar5,uVar4,uVar8);
  }
  else {
    uVar6 = uVar8;
  }
  if (uVar6 == 0) {
    iVar5 = blk_verify_command(*(undefined4 *)(uVar2 + 0xb0),param_4 & 2);
    if (iVar5 == 0) {
      *(ushort *)(uVar2 + 0xb4) = (ushort)*(byte *)(param_3 + 2);
      uVar8 = __msecs_to_jiffies(param_3[7]);
      *(uint *)(uVar2 + 0xd4) = uVar8;
      if (uVar8 == 0) {
        uVar8 = *(uint *)(param_1 + 0x344);
        if (uVar8 != 0) {
          *(uint *)(uVar2 + 0xd4) = uVar8;
          goto LAB_c052582a;
        }
        *(undefined4 *)(uVar2 + 0xd4) = 6000;
        if (*(short *)((int)param_3 + 10) != 0) goto LAB_c052583e;
LAB_c0525752:
        if ((undefined4 *)param_3[3] != (undefined4 *)0x0) {
          puStack_94 = (undefined1 *)0x24000c0;
          puStack_98 = (undefined4 *)param_3[3];
          uVar4 = blk_rq_map_user(param_1,uVar2,0,param_3[4]);
          goto joined_r0xc052588e;
        }
      }
      else {
LAB_c052582a:
        if (uVar8 < 700) {
          *(undefined4 *)(uVar2 + 0xd4) = 700;
        }
        if (*(short *)((int)param_3 + 10) == 0) goto LAB_c0525752;
LAB_c052583e:
        puStack_98 = &uStack_8c;
        uStack_8c = 0;
        puStack_94 = auStack_88;
        uVar4 = import_iovec(*(uint *)(uVar2 + 0x2c) >> 0x1d != 0,param_3[4]);
        if ((int)uVar4 < 0) goto LAB_c05258a2;
        puStack_98 = (undefined4 *)0x24000c0;
        if ((uint)param_3[3] < uStack_80) {
          uStack_80 = param_3[3];
        }
        uVar4 = blk_rq_map_user_iov(param_1,uVar2,0,auStack_88);
        kfree(uStack_8c);
joined_r0xc052588e:
        if (uVar4 != 0) goto LAB_c05258a2;
      }
      uVar3 = *(undefined4 *)(uVar2 + 0x40);
      __memzero(auStack_88,0x60);
      *(undefined4 *)(uVar2 + 0xbc) = 0;
      *(undefined4 *)(uVar2 + 0xd8) = 0;
      *(undefined1 **)(uVar2 + 0xc4) = auStack_88;
      blk_execute_rq(param_1,param_2,uVar2,(uVar7 & 0x3f) >> 5);
      iVar5 = jiffies_to_msecs(0);
      param_3[0xe] = iVar5;
      *(char *)(param_3 + 0xb) = (char)*(undefined4 *)(uVar2 + 0x9c);
      uVar7 = (*(uint *)(uVar2 + 0x9c) & 0xff) >> 1;
      *(char *)((int)param_3 + 0x2d) = (char)uVar7;
      *(char *)((int)param_3 + 0x2e) = (char)((uint)*(undefined4 *)(uVar2 + 0x9c) >> 8);
      *(ushort *)(param_3 + 0xc) = (ushort)*(byte *)(uVar2 + 0x9e);
      bVar1 = *(byte *)(uVar2 + 0x9f);
      param_3[0xf] = 0;
      *(ushort *)((int)param_3 + 0x32) = (ushort)bVar1;
      if ((uVar7 != 0) || (param_3[0xc] != 0)) {
        param_3[0xf] = 1;
      }
      iVar5 = *(int *)(uVar2 + 0xc0);
      *(undefined1 *)((int)param_3 + 0x2f) = 0;
      param_3[0xd] = iVar5;
      uVar7 = *(uint *)(uVar2 + 0xbc);
      if ((uVar7 == 0) || (uVar8 = param_3[6], uVar8 == 0)) {
        uVar4 = blk_rq_unmap_user(uVar3);
      }
      else {
        uVar4 = (uint)*(byte *)((int)param_3 + 9);
        if (uVar7 <= *(byte *)((int)param_3 + 9)) {
          uVar4 = uVar7;
        }
        uVar7 = *(uint *)(((uint)&puStack_98 & 0xffffe000) + 8);
        if (!CARRY4(uVar8,uVar4) && uVar8 + uVar4 <= uVar7) {
          uVar7 = 0;
        }
        if (uVar7 == 0) {
          uVar7 = arm_copy_to_user(uVar8,*(undefined4 *)(uVar2 + 0xc4),uVar4);
        }
        else {
          uVar7 = uVar4;
        }
        if (uVar7 == 0) {
          *(char *)((int)param_3 + 0x2f) = (char)uVar4;
          uVar4 = blk_rq_unmap_user(uVar3);
        }
        else {
          uVar4 = 0xfffffff2;
          blk_rq_unmap_user(uVar3);
        }
      }
    }
    else {
      uVar4 = 0xffffffff;
    }
  }
  else {
    uVar4 = 0xfffffff2;
    __memzero(iVar5 + (uVar8 - uVar6),uVar6);
  }
LAB_c05258a2:
  if (*(int *)(uVar2 + 0xb0) != uVar2 + 0xa0) {
    kfree();
  }
LAB_c05258b2:
  blk_put_request(uVar2);
  return uVar4;
}
