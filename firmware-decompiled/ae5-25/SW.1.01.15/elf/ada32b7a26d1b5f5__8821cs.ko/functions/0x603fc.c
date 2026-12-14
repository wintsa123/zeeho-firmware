// 功能：实现 nat25_handle_frame：解析输入并执行相应处理流程；调用 skb_pull、memcmp、__local_bh_enable_ip、nat25_db_handle、skb_push，操作全局量 LAB_00060466，根据条件分支处理，包含循环遍历。
// 名称：nat25_handle_frame
// 地址：0x603fc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 nat25_handle_frame(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  undefined4 *puVar7;
  bool bVar8;
  undefined4 uStack_20;

  pbVar3 = *(byte **)(param_2 + 0xa8);
  if ((*pbVar3 & 1) != 0) {
    return 0;
  }
  uStack_20 = param_4;
  if (*(short *)(pbVar3 + 0xc) == 0x81) {
    sVar5 = *(short *)(pbVar3 + 0xe);
    iVar4 = 10;
    do {
      *(undefined2 *)(*(int *)(param_2 + 0xa8) + iVar4 + 4) =
           *(undefined2 *)(*(int *)(param_2 + 0xa8) + iVar4);
      bVar8 = iVar4 != 0;
      iVar4 = iVar4 + -2;
    } while (bVar8);
    skb_pull(param_2,4);
    sVar6 = 1;
  }
  else {
    sVar5 = 0;
    sVar6 = sVar5;
  }
  if (*(int *)(param_1 + 0x4844) == 0) {
    *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) + 0x200;
    if (((*(int *)(param_1 + 0x485c) == 0) &&
        (puVar7 = *(undefined4 **)(param_2 + 0xa8), *(short *)(puVar7 + 3) == 8)) &&
       (iVar4 = memcmp((void *)(param_1 + 0x4830),(void *)((int)puVar7 + 0x1e),4), iVar4 == 0)) {
      *puVar7 = *(undefined4 *)(param_1 + 0x482a);
      *(undefined2 *)(puVar7 + 1) = *(undefined2 *)(param_1 + 0x482e);
      __local_bh_enable_ip(0x604c8,0x200);
      iVar1 = 0;
    }
    else {
      __local_bh_enable_ip(0x60450,0x200);
      iVar1 = nat25_db_handle(param_1,param_2,3);
    }
  }
  else {
    iVar4 = *(int *)(param_2 + 0xa8);
    if (*(short *)(iVar4 + 0xc) == 8) {
      iVar4 = memcmp((void *)(param_1 + 0x483e),(void *)(iVar4 + 0x1e),4);
    }
    else {
      if (*(short *)(iVar4 + 0xc) != 0x608) {
        iVar1 = 0;
        goto LAB_00060466;
      }
      iVar4 = memcmp((void *)(param_1 + 0x483e),(void *)(iVar4 + 0x26),4);
    }
    iVar1 = 0;
    if (iVar4 == 0) {
      iVar1 = nat25_db_handle(param_1,param_2,3);
    }
  }
LAB_00060466:
  if (sVar6 != 0) {
    skb_push(param_2,4);
    iVar4 = 4;
    do {
      *(undefined2 *)(*(int *)(param_2 + 0xa8) + iVar4 + -4) =
           *(undefined2 *)(*(int *)(param_2 + 0xa8) + iVar4);
      iVar4 = iVar4 + 2;
    } while (iVar4 != 0x10);
    *(undefined2 *)(*(int *)(param_2 + 0xa8) + 0xc) = 0x81;
    *(short *)(*(int *)(param_2 + 0xa8) + 0xe) = sVar5;
  }
  uVar2 = 0xffffffff;
  if (iVar1 != -1) {
    uVar2 = 0;
  }
  return uVar2;
}
