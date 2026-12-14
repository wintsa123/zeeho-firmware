// 功能：实现 fusion_object_destroy：清理、释放相关资源或注销对象；调用 fusion_skirmish_prevail、fusion_hash_remove、fusion_skirmish_dismiss、fusion_shfree、fusion_vector_destroy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：fusion_object_destroy
// 地址：0x15054
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_object_destroy(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0xc);
  iVar3 = *(int *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0x1c) = 2;
  if (iVar2 != 0) {
    iVar1 = fusion_skirmish_prevail(iVar2 + 8);
    if (iVar1 != 0) {
      return 0x192fa3a9;
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      fusion_hash_remove(*(undefined4 *)(iVar2 + 0x24),*(undefined4 *)(param_1 + 0x14),0);
    }
    fusion_skirmish_dismiss(iVar2 + 8);
  }
  if (0 < *(int *)(param_1 + 0x98)) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      if (*(int *)(*(int *)(param_1 + 0x94) + iVar1) == 0) break;
      fusion_shfree(*(undefined4 *)(*(int *)(param_1 + 0x84) + 0x53c));
    } while (iVar2 < *(int *)(param_1 + 0x98));
  }
  fusion_vector_destroy(param_1 + 0x90);
  fusion_ref_destroy(param_1 + 0x20);
  fusion_reactor_free(*(undefined4 *)(param_1 + 0x80));
  if (*(int *)(param_1 + 0x88) != 0) {
    fusion_hash_destroy();
  }
  fusion_shfree(*(undefined4 *)(iVar3 + 0x53c),param_1);
  return 0;
}
