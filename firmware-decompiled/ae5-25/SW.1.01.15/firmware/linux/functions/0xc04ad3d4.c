// 功能：迭代式 splice 写入文件：按 pipe->buffers 分配 bio_vec 数组(每项 12 字节)，加锁 pipe 后循环取 pipe 数据，对每个 buffer 调 confirm 并拼成 iov_iter_bvec，再用 vfs_iter_write 写入目标文件；写入后更新 sd->pos 与各 buffer 的 offset/len，消费完的 buffer 调 release 并推进 pipe 队列；缓冲数增加时重新分配数组，返回累计写入字节数或错误码(分配失败 -ENOMEM)。
// 名称：iter_file_splice_write
// 地址：0xc04ad3d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int iter_file_splice_write
              (int param_1,undefined4 param_2,undefined4 *param_3,uint param_4,undefined4 param_5)

{
  uint extraout_r1;
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined4 *puStack_7c;
  uint uStack_78;
  undefined1 auStack_68 [24];
  uint uStack_50;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_34;
  char cStack_30;

  mmioset(auStack_4c,0,0x24);
  uStack_78 = *(uint *)(param_1 + 0x1c);
  uStack_40 = *param_3;
  uStack_3c = param_3[1];
  uStack_48 = param_5;
  if ((int)((ulonglong)uStack_78 * 0xc >> 0x20) == 0) {
    uStack_50 = param_4;
    uStack_44 = param_2;
    puStack_7c = (undefined4 *)__kmalloc(uStack_78 * 0xc,0x24080c0);
    if (puStack_7c != (undefined4 *)0x0) {
      pipe_lock(param_1);
      cStack_30 = (char)((ulonglong)uStack_78 * 0xc >> 0x20);
      iStack_34 = 0;
      uVar10 = (ulonglong)extraout_r1 << 0x20;
      do {
        if ((uStack_50 == 0) ||
           (uVar10 = splice_from_pipe_next(param_1,&uStack_50), (int)uVar10 < 1)) goto LAB_c04ad4dc;
        if (uStack_78 < *(uint *)(param_1 + 0x1c)) {
          kfree(puStack_7c);
          uStack_78 = *(uint *)(param_1 + 0x1c);
          uVar1 = (undefined4)((ulonglong)uStack_78 * 0xc);
          if ((int)((ulonglong)uStack_78 * 0xc >> 0x20) == 0) {
            uVar11 = __kmalloc(uStack_78 * 0xc,0x24080c0);
            uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
            puStack_7c = (undefined4 *)uVar11;
            if (puStack_7c != (undefined4 *)0x0) goto LAB_c04ad460;
          }
          uVar10 = CONCAT44(uVar1,0xfffffff4);
          puStack_7c = (undefined4 *)0x0;
LAB_c04ad4dc:
          kfree(puStack_7c,(int)(uVar10 >> 0x20));
          if (cStack_30 != '\0') {
            wakeup_pipe_writers(param_1);
          }
          pipe_unlock(param_1);
          iVar3 = (int)uVar10;
          if (iStack_34 != 0) {
            iVar3 = iStack_34;
          }
          return iVar3;
        }
LAB_c04ad460:
        iVar3 = *(int *)(param_1 + 0x18);
        uVar5 = 0;
        uVar4 = uStack_50;
        if (uStack_50 != 0) {
          uVar5 = 0;
          puVar6 = puStack_7c;
          do {
            iVar7 = iVar3 * 0x18;
            if (*(uint *)(param_1 + 0x14) <= uVar5) {
              uVar4 = uStack_50 - uVar4;
              goto LAB_c04ad504;
            }
            iVar8 = *(int *)(param_1 + 0x44);
            uVar5 = uVar5 + 1;
            iVar9 = iVar8 + iVar7;
            if (iVar3 == *(int *)(param_1 + 0x1c) + -1) {
              iVar3 = -1;
            }
            iVar3 = iVar3 + 1;
            uVar2 = *(uint *)(iVar9 + 8);
            if (uVar4 <= *(uint *)(iVar9 + 8)) {
              uVar2 = uVar4;
            }
            uVar10 = (**(code **)(*(int *)(iVar9 + 0xc) + 4))(param_1,iVar9);
            if ((int)uVar10 != 0) {
              if ((int)uVar10 == -0x3d) {
                uVar10 = uVar10 & 0xffffffff00000000;
              }
              goto LAB_c04ad4dc;
            }
            uVar4 = uVar4 - uVar2;
            *puVar6 = *(undefined4 *)(iVar8 + iVar7);
            puVar6[1] = uVar2;
            puVar6[2] = *(undefined4 *)(iVar9 + 4);
            puVar6 = puVar6 + 3;
          } while (uVar4 != 0);
          uVar4 = uStack_50;
        }
LAB_c04ad504:
        iov_iter_bvec(auStack_68,5,puStack_7c,uVar5,uVar4);
        uVar10 = vfs_iter_write(param_2,auStack_68,&uStack_40);
        uVar5 = (uint)uVar10;
        if ((int)uVar5 < 1) goto LAB_c04ad4dc;
        *param_3 = uStack_40;
        param_3[1] = uStack_3c;
        iStack_34 = iStack_34 + uVar5;
        uVar4 = *(uint *)(param_1 + 0x18);
        uStack_50 = uStack_50 - uVar5;
        do {
          iVar3 = uVar4 * 0x18 + *(int *)(param_1 + 0x44);
          uVar4 = *(uint *)(iVar3 + 8);
          if (uVar5 < uVar4) {
            uVar10 = CONCAT44(*(int *)(iVar3 + 4),uStack_50);
            *(uint *)(iVar3 + 8) = uVar4 - uVar5;
            *(uint *)(iVar3 + 4) = uVar5 + *(int *)(iVar3 + 4);
            break;
          }
          iVar7 = *(int *)(iVar3 + 0xc);
          uVar5 = uVar5 - uVar4;
          *(undefined4 *)(iVar3 + 8) = 0;
          *(undefined4 *)(iVar3 + 0xc) = 0;
          (**(code **)(iVar7 + 8))(param_1,iVar3);
          uVar10 = CONCAT44(*(int *)(param_1 + 0x28),uStack_50);
          uVar4 = *(int *)(param_1 + 0x18) + 1U & *(int *)(param_1 + 0x1c) - 1U;
          *(uint *)(param_1 + 0x18) = uVar4;
          *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
          if (*(int *)(param_1 + 0x28) != 0) {
            cStack_30 = '\x01';
          }
        } while (uVar5 != 0);
      } while( true );
    }
  }
  return -0xc;
}
