// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、malloc、memcpy、FUN_000252ba、FUN_0008abe0，使用字符串 "RATE[%d] rate=%d flags=0x%x"，并访问全局量 LAB_0009d01c，按多分支选择处理路径。
// 名称：FUN_0009cf78
// 地址：0x9cf78
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0009cf78(int param_1,undefined4 *param_2)

{
  void *__dest;
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *__src;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  local_4c = 0x3c;
  uStack_48 = 0x78;
  uStack_44 = 0xf0;
  uStack_40 = 0xffffffff;
  local_58 = 10;
  uStack_54 = 0x14;
  uStack_50 = 0xffffffff;
  local_3c = 10;
  uStack_38 = 0x14;
  uStack_34 = 0x37;
  uStack_30 = 0x6e;
  local_2c = 0xffffffff;
  __src = *(undefined4 **)(*(int *)(param_1 + 0xc) + 0x50);
  if (__src == (undefined4 *)0x0) {
    switch(*param_2) {
    case 0:
      __src = &local_58;
      break;
    case 1:
      __src = &local_3c;
      break;
    case 2:
      __src = &local_4c;
      break;
    case 3:
      goto LAB_0009d01c;
    default:
      goto LAB_0009d01c;
    }
  }
  for (iVar4 = 0; -1 < (int)__src[iVar4]; iVar4 = iVar4 + 1) {
  }
  if (iVar4 != 0) {
    iVar4 = iVar4 + 1;
  }
  free(*(void **)(param_1 + 0x470));
  __dest = malloc(iVar4 << 2);
  *(void **)(param_1 + 0x470) = __dest;
  if (__dest != (void *)0x0) {
    memcpy(__dest,__src,iVar4 << 2);
  }
  free(*(void **)(param_1 + 0x46c));
  uVar1 = param_2[3];
  *(undefined4 *)(param_1 + 0x468) = 0;
  if (uVar1 >> 0x1d == 0) {
    iVar4 = FUN_000252ba(uVar1 << 3);
    *(int *)(param_1 + 0x46c) = iVar4;
    if (iVar4 != 0) {
      iVar4 = 0;
      for (iVar5 = 0; iVar5 < (int)param_2[3]; iVar5 = iVar5 + 1) {
        iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0x4c);
        if ((iVar2 == 0) ||
           (iVar2 = FUN_0008abe0(iVar2,*(undefined4 *)(param_2[4] + iVar5 * 4)), iVar2 != 0)) {
          iVar7 = *(int *)(param_1 + 0x468);
          iVar6 = *(int *)(param_1 + 0x46c);
          iVar3 = iVar6 + iVar7 * 8;
          *(undefined4 *)(iVar6 + iVar7 * 8) = *(undefined4 *)(param_2[4] + iVar5 * 4);
          iVar2 = FUN_0008abe0(__src);
          if (iVar2 != 0) {
            iVar4 = iVar4 + 1;
            *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | 1;
          }
          FUN_000204c8(2,"RATE[%d] rate=%d flags=0x%x",*(undefined4 *)(param_1 + 0x468),
                       *(undefined4 *)(iVar6 + iVar7 * 8),*(undefined4 *)(iVar3 + 4));
          *(int *)(param_1 + 0x468) = *(int *)(param_1 + 0x468) + 1;
        }
      }
      if (((*(int *)(param_1 + 0x468) == 0) || (iVar4 == 0)) &&
         ((*(int *)(*(int *)(param_1 + 0xc) + 0x120) == 0 ||
          (*(int *)(*(int *)(param_1 + 0xc) + 300) == 0)))) {
        FUN_000204c8(5,"No rates remaining in supported/basic rate sets (%d,%d).",
                     *(int *)(param_1 + 0x468),iVar4);
        return 0xffffffff;
      }
LAB_0009d01c:
      return 0;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x46c) = 0;
  }
  FUN_000204c8(5,"Failed to allocate memory for rate table.");
LAB_0009d01c:
  return 0xffffffff;
}
