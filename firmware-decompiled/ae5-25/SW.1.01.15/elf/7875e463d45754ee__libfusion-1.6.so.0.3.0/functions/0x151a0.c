// 功能：功能未能确认；可见对 fusion_shmalloc、direct_messages_warn 的调用。
// 名称：fusion_object_set_int_property
// 地址：0x151a0
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int fusion_object_set_int_property
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)
           fusion_shmalloc(*(undefined4 *)(*(int *)(param_1 + 0x84) + 0x53c),4,param_3,param_4,
                           param_4);
  if (puVar1 == (undefined4 *)0x0) {
    direct_messages_warn("fusion_object_set_int_property","object.c",0x256,"out of memory");
    return 0x192fa3b2;
  }
  *puVar1 = param_3;
  iVar2 = fusion_object_set_property(param_1,param_2,puVar1,0);
  if (iVar2 == 0) {
    return 0;
  }
  fusion_shfree(*(undefined4 *)(*(int *)(param_1 + 0x84) + 0x53c),puVar1);
  return iVar2;
}
