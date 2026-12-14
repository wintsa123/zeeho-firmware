// 功能：实现 dfb_surface_allocation_create：初始化、分配或创建对象并建立所需关联；调用 dfb_core_create_surface_allocation、memcpy、fusion_shcalloc、direct_messages_warn、fusion_shfree，使用字符串 "dfb_surface_allocation_create"，根据条件分支处理，读写参数对象字段。
// 名称：dfb_surface_allocation_create
// 地址：0x58f8c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_surface_allocation_create(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar4 = *(undefined4 *)(param_2 + 200);
  iVar1 = dfb_core_create_surface_allocation();
  if (iVar1 == 0) {
    return 0x192fa3be;
  }
  *(int *)(iVar1 + 0xdc) = param_3 + 0x28;
  *(int *)(iVar1 + 0xc0) = param_2;
  *(undefined4 *)(iVar1 + 0xc4) = uVar4;
  *(int *)(iVar1 + 200) = param_3;
  memcpy((void *)(iVar1 + 0x140),(void *)(param_2 + 0xec),0x9c);
  uVar4 = *(undefined4 *)(param_2 + 0x18c);
  uVar3 = *(undefined4 *)(param_2 + 400);
  iVar2 = *(int *)(param_3 + 200);
  *(undefined4 *)(iVar1 + 0x1dc) = *(undefined4 *)(param_2 + 0x188);
  *(undefined4 *)(iVar1 + 0x1e0) = uVar4;
  *(undefined4 *)(iVar1 + 0x1ec) = uVar3;
  *(undefined4 *)(iVar1 + 0xd8) = 1;
  if (iVar2 != 0) {
    iVar2 = fusion_shcalloc(*(undefined4 *)(param_3 + 0xe4));
    *(int *)(iVar1 + 0xcc) = iVar2;
    if (iVar2 == 0) {
      direct_messages_warn
                ("dfb_surface_allocation_create","surface_allocation.c",0x98,"out of memory");
      if (*(int *)(iVar1 + 0xcc) != 0) {
        fusion_shfree(*(undefined4 *)(param_3 + 0xe4));
      }
      fusion_object_destroy(iVar1);
      return 0x192fa3b2;
    }
  }
  *(undefined4 *)(iVar1 + 0xb4) = 0;
  *(undefined4 *)(iVar1 + 0xb0) = 0;
  *(undefined4 *)(iVar1 + 0xb8) = 0;
  fusion_ref_add_permissions(iVar1 + 0x20,0,1);
  fusion_object_activate(iVar1);
  *param_4 = iVar1;
  return 0;
}
