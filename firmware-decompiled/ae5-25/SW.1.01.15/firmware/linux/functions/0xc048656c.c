// 功能：把页写回 swap 设备：对 SWP_FILE 走 swap_file 的 direct_IO 路径；否则用 get_swap_bio 构造写 BIO（bi_opf=REQ_OP_WRITE|REQ_SWAP、指定 end_io 回调、bi_private=page）并 submit_bio；分配或 IO 失败时置 PageError、重新置脏并解锁，返回错误码。
// 名称：__swap_writepage
// 地址：0xc048656c
// 组件：Linux
// 反编译器：Ghidra 12.2

int __swap_writepage(uint *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  undefined8 uVar7;
  uint *puStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [24];
  int aiStack_38 [7];
  undefined4 uStack_1c;

  piVar1 = (int *)page_swap_info();
  if (*piVar1 << 0x18 < 0) {
    iVar2 = piVar1[0x21];
    iVar6 = *(int *)(iVar2 + 0x8c);
    uStack_58 = 0x1000;
    uStack_54 = 0;
    puStack_5c = param_1;
    iov_iter_bvec(auStack_50,5,&puStack_5c,1,0x1000);
    uVar3 = *(uint *)(iVar2 + 0x1c);
    if ((uVar3 & 0x400) == 0) {
      aiStack_38[6] = 0;
    }
    else {
      aiStack_38[6] = 2;
    }
    if ((int)(uVar3 << 0xf) < 0) {
      aiStack_38[6] = aiStack_38[6] | 4;
    }
    if ((((int)(uVar3 << 0x13) < 0) ||
        (*(int *)(*(int *)(**(int **)(iVar2 + 0x8c) + 0x1c) + 0x34) << 0x1b < 0)) ||
       (*(int *)(**(int **)(iVar2 + 0x8c) + 0xc) << 0x1f < 0)) {
      aiStack_38[6] = aiStack_38[6] | 0x10;
    }
    if ((int)(uVar3 << 0xb) < 0) {
      aiStack_38[6] = aiStack_38[6] | 0x20;
    }
    aiStack_38[1] = 0;
    aiStack_38[2] = 0;
    aiStack_38[3] = 0;
    aiStack_38[4] = 0;
    aiStack_38[5] = 0;
    uStack_1c = 0;
    aiStack_38[0] = iVar2;
    if ((int)(*param_1 << 0x10) < 0) {
      uVar3 = __page_file_index(param_1);
    }
    else {
      uVar3 = param_1[2];
    }
    aiStack_38[3] = uVar3 >> 0x14;
    aiStack_38[2] = uVar3 << 0xc;
    __test_set_page_writeback(param_1,0);
    unlock_page(param_1);
    iVar6 = (**(code **)(*(int *)(iVar6 + 0x2c) + 0x2c))(aiStack_38,auStack_50);
    if (iVar6 == 0x1000) {
      iVar6 = 0;
    }
    else {
      set_page_dirty(param_1);
      if ((int)(param_1[5] << 0x1f) < 0) {
        puVar5 = (uint *)(param_1[5] - 1);
      }
      else {
        puVar5 = param_1;
      }
      disableIRQinterrupts();
      *puVar5 = *puVar5 & 0xfffdffff;
      uVar7 = ___ratelimit(&DAT_c0818e78,"__swap_writepage");
      if ((int)uVar7 != 0) {
        if ((int)(*param_1 << 0x10) < 0) {
          uVar7 = __page_file_index(param_1);
        }
        else {
          uVar7 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),param_1[2]);
        }
        printk(&DAT_c0754a28,(int)((ulonglong)uVar7 >> 0x20),(uint)uVar7 << 0xc,(uint)uVar7 >> 0x14)
        ;
      }
    }
    end_page_writeback(param_1);
    return iVar6;
  }
  iVar6 = piVar1[0x20];
  uVar7 = __page_file_index(param_1);
  iVar2 = bdev_write_page(iVar6,(int)((ulonglong)uVar7 >> 0x20),(uint)uVar7 << 3,(uint)uVar7 >> 0x1d
                          ,param_1,param_2);
  iVar6 = 0;
  if (iVar2 != 0) {
    iVar6 = get_swap_bio(0x2400000,param_1,param_3);
    if (iVar6 != 0) {
      uVar3 = *(uint *)(iVar6 + 0xc) & 0x1fffffff;
      uVar4 = uVar3 | 0x20000000;
      if (*(int *)(param_2 + 0x18) == 1) {
        uVar4 = uVar3 | 0x20000008;
      }
      *(uint *)(iVar6 + 0xc) = uVar4;
      __test_set_page_writeback(param_1);
      unlock_page(param_1);
      submit_bio(iVar6);
      return 0;
    }
    iVar6 = -0xc;
    set_page_dirty(param_1);
    unlock_page(param_1);
  }
  return iVar6;
}
