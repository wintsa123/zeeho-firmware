// 功能：从 pipe 批量读取 FUSE 请求报文并送入设备：分配页面指针数组，锁 pipe 收集待处理页，逐段调用 fuse_dev_do_write 处理并释放临时缓冲。
// 名称：fuse_dev_splice_write
// 地址：0xc04e04d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
fuse_dev_splice_write(int param_1,int param_2,undefined4 param_3,uint param_4,int param_5)

{
  int *piVar1;
  code *pcVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 auStack_54 [2];
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  int iStack_40;
  uint uStack_3c;
  byte bStack_2c;

  iVar6 = *(int *)(param_2 + 0x78);
  if (iVar6 == 0) {
    return 0xffffffff;
  }
  pipe_lock();
  puVar3 = (undefined4 *)__kmalloc(*(int *)(param_1 + 0x1c) * 0x18,0x24000c0);
  if (puVar3 == (undefined4 *)0x0) {
    pipe_unlock(param_1);
    return 0xfffffff4;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    if (param_4 != 0) {
LAB_c04e0544:
      uVar13 = 0xffffffea;
      goto LAB_c04e0548;
    }
  }
  else if (param_4 != 0) {
    uVar8 = *(uint *)(param_1 + 0x18);
    uVar5 = 0;
    iVar10 = *(int *)(param_1 + 0x14) + uVar8;
    do {
      uVar5 = uVar5 + *(int *)((*(int *)(param_1 + 0x1c) - 1U & uVar8) * 0x18 +
                               *(int *)(param_1 + 0x44) + 8);
      if (iVar10 - 1U == uVar8) {
        if (uVar5 < param_4) goto LAB_c04e0544;
        break;
      }
      uVar8 = uVar8 + 1;
    } while (uVar5 < param_4);
    uVar5 = 0;
    puVar12 = puVar3;
    uVar8 = param_4;
    if (*(int *)(param_1 + 0x1c) != 0) {
      do {
        if (*(int *)(param_1 + 0x14) == 0) break;
        puVar11 = (undefined4 *)(*(int *)(param_1 + 0x18) * 0x18 + *(int *)(param_1 + 0x44));
        if (uVar8 < (uint)puVar11[2]) {
          iVar10 = (**(code **)(puVar11[3] + 0x10))(param_1,puVar11);
          if (iVar10 == 0) {
            uVar13 = 0xffffffea;
            goto LAB_c04e0644;
          }
          uVar13 = puVar11[1];
          uVar7 = puVar11[2];
          uVar9 = puVar11[3];
          *puVar12 = *puVar11;
          puVar12[1] = uVar13;
          puVar12[2] = uVar7;
          puVar12[3] = uVar9;
          uVar4 = puVar11[4];
          uVar13 = puVar11[5];
          puVar12[4] = uVar4;
          puVar12[5] = uVar13;
          puVar12[2] = uVar8;
          puVar12[4] = uVar4 & 0xfffffffb;
          puVar11[1] = puVar11[1] + uVar8;
          puVar11[2] = puVar11[2] - puVar12[2];
        }
        else {
          uVar13 = puVar11[1];
          uVar7 = puVar11[2];
          uVar9 = puVar11[3];
          *puVar12 = *puVar11;
          puVar12[1] = uVar13;
          puVar12[2] = uVar7;
          puVar12[3] = uVar9;
          uVar13 = puVar11[5];
          puVar12[4] = puVar11[4];
          puVar12[5] = uVar13;
          puVar11[3] = 0;
          *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
          *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1U & *(int *)(param_1 + 0x1c) - 1U;
        }
        piVar1 = puVar12 + 2;
        uVar5 = uVar5 + 1;
        puVar12 = puVar12 + 6;
        uVar8 = uVar8 - *piVar1;
        if (uVar8 == 0) goto LAB_c04e0600;
      } while (uVar5 < *(uint *)(param_1 + 0x1c));
    }
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(2,0xc04e05bc);
    (*pcVar2)();
  }
  uVar5 = param_4;
LAB_c04e0600:
  pipe_unlock(param_1);
  __memzero(auStack_54,0x2c);
  auStack_54[0] = 0;
  uStack_4c = 0;
  if (param_5 << 0x1f < 0) {
    bStack_2c = bStack_2c | 1;
  }
  puStack_48 = puVar3;
  iStack_40 = param_1;
  uStack_3c = uVar5;
  uVar13 = fuse_dev_do_write(iVar6,auStack_54,param_4);
  pipe_lock(param_1);
LAB_c04e0644:
  if (uVar5 != 0) {
    puVar12 = puVar3;
    do {
      iVar6 = puVar12[3];
      puVar12[3] = 0;
      puVar11 = puVar12 + 6;
      (**(code **)(iVar6 + 8))(param_1,puVar12);
      puVar12 = puVar11;
    } while (puVar3 + uVar5 * 6 != puVar11);
  }
LAB_c04e0548:
  pipe_unlock(param_1);
  kfree(puVar3);
  return uVar13;
}
