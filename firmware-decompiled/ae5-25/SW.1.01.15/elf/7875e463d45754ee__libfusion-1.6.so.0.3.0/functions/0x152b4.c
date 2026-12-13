// 功能：功能未能确认；可见对 fusion_shstrdup、direct_messages_warn 的调用。
// 名称：fusion_object_add_access
// 地址：0x152b4
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int fusion_object_add_access(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = fusion_shstrdup(*(undefined4 *)(*(int *)(param_1 + 0x84) + 0x53c));
  if (iVar1 == 0) {
    direct_messages_warn("fusion_object_add_access","object.c",0x2a8,"out of memory");
    return 0x192fa3b2;
  }
  iVar2 = fusion_vector_add(param_1 + 0x90,iVar1);
  if (iVar2 == 0) {
    return 0;
  }
  fusion_shfree(*(undefined4 *)(*(int *)(param_1 + 0x84) + 0x53c),iVar1);
  return iVar2;
}
