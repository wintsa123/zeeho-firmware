// 功能：功能未能确认；块设备的入队路径（blk_queue_init_tags），调用 __blk_queue_init_tags、software_udf、blk_queue_resize_tags。
// 名称：blk_queue_init_tags
// 地址：0xc051c88c
// 组件：Linux
// 反编译器：Ghidra 12.2

int blk_queue_init_tags(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;

  if (param_3 == 0) {
    if (*(int *)(param_1 + 0x288) == 0) {
      param_3 = __blk_queue_init_tags(param_1,param_2,param_4,param_4,param_4);
      if (param_3 == 0) {
        return -0xc;
      }
LAB_c051c8be:
      *(int *)(param_1 + 0x288) = param_3;
      *(int *)(param_1 + 0x28c) = param_1 + 0x28c;
      *(uint *)(param_1 + 0x204) = *(uint *)(param_1 + 0x204) | 2;
      *(int *)(param_1 + 0x290) = param_1 + 0x28c;
      return 0;
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x288);
    if (iVar3 != param_3 && iVar3 != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc051c90a);
      (*pcVar1)();
    }
    if (iVar3 == 0) {
      piVar4 = (int *)(param_3 + 0x14);
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        bVar2 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar2);
      *piVar4 = *piVar4 + 1;
      goto LAB_c051c8be;
    }
  }
  iVar3 = blk_queue_resize_tags(param_1,param_2);
  if (iVar3 == 0) {
    *(uint *)(param_1 + 0x204) = *(uint *)(param_1 + 0x204) | 2;
    return 0;
  }
  return iVar3;
}
