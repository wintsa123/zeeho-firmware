// 功能：功能未能确认；可见对 direct_malloc、fusion_shmalloc 的调用。
// 名称：fusion_vector_add
// 地址：0x16a40
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_vector_add(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    if (*(int *)(param_1 + 0x10) == 0) {
      iVar3 = direct_malloc(*(int *)(param_1 + 0xc) << 2);
      *(int *)(param_1 + 4) = iVar3;
    }
    else {
      iVar3 = fusion_shmalloc(*(int *)(param_1 + 0x10),*(int *)(param_1 + 0xc) << 2,param_3,param_4,
                              param_4);
      *(int *)(param_1 + 4) = iVar3;
    }
    if (iVar3 == 0) {
LAB_00016ac4:
      direct_messages_warn("fusion_vector_add","vector.c",0x7d,"out of memory");
      return 0x192fa3b2;
    }
    iVar2 = *(int *)(param_1 + 8);
  }
  else {
    iVar2 = *(int *)(param_1 + 8);
    if (iVar2 == *(int *)(param_1 + 0xc)) {
      if (*(int *)(param_1 + 0x10) == 0) {
        iVar1 = direct_malloc(iVar2 << 3);
      }
      else {
        iVar1 = fusion_shmalloc(*(int *)(param_1 + 0x10),iVar2 << 3,*(int *)(param_1 + 0xc),param_4,
                                param_4);
      }
      if (iVar1 == 0) goto LAB_00016ac4;
      (*direct_memcpy)(iVar1,*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 8) << 2);
      *(int *)(param_1 + 4) = iVar1;
      *(int *)(param_1 + 0xc) = iVar2 << 1;
      if (*(int *)(param_1 + 0x10) == 0) {
        direct_free(iVar3);
        iVar3 = *(int *)(param_1 + 4);
        iVar2 = *(int *)(param_1 + 8);
      }
      else {
        fusion_shfree(*(int *)(param_1 + 0x10),iVar3);
        iVar3 = *(int *)(param_1 + 4);
        iVar2 = *(int *)(param_1 + 8);
      }
    }
  }
  *(int *)(param_1 + 8) = iVar2 + 1;
  *(undefined4 *)(iVar3 + iVar2 * 4) = param_2;
  return 0;
}
