// 功能：实现 fusion_vector_insert：设置、写入或发送数据；调用 direct_malloc、fusion_shmalloc、direct_messages_warn、direct_free、fusion_shfree，使用字符串 "fusion_vector_insert"，并访问全局量 LAB_00016ba6，根据条件分支处理。
// 名称：fusion_vector_insert
// 地址：0x16b10
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_vector_insert(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    if (*(int *)(param_1 + 0x10) == 0) {
      iVar3 = direct_malloc(*(int *)(param_1 + 0xc) << 2);
      *(int *)(param_1 + 4) = iVar3;
    }
    else {
      iVar3 = fusion_shmalloc(*(int *)(param_1 + 0x10),*(int *)(param_1 + 0xc) << 2);
      *(int *)(param_1 + 4) = iVar3;
    }
    if (iVar3 == 0) {
LAB_00016ba6:
      direct_messages_warn("fusion_vector_insert","vector.c",0x91,"out of memory");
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
        iVar1 = fusion_shmalloc(*(int *)(param_1 + 0x10),iVar2 << 3);
      }
      if (iVar1 == 0) goto LAB_00016ba6;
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
  iVar1 = (param_3 + 1) * 4;
  iVar4 = iVar1 + -4;
  memmove((void *)(iVar1 + iVar3),(void *)(iVar3 + iVar4),(iVar2 - param_3) * 4);
  iVar3 = *(int *)(param_1 + 8);
  *(undefined4 *)(*(int *)(param_1 + 4) + iVar4) = param_2;
  *(int *)(param_1 + 8) = iVar3 + 1;
  return 0;
}
