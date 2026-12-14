// 功能：实现 dfb_palette_create：初始化、分配或创建对象并建立所需关联；调用 dfb_core_create_palette、dfb_core_shmpool、fusion_shcalloc、fusion_object_destroy、direct_messages_warn，使用字符串 "dfb_palette_create"，根据条件分支处理，读写参数对象字段。
// 名称：dfb_palette_create
// 地址：0x54b10
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_palette_create(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = dfb_core_create_palette();
  if (iVar1 == 0) {
    return 0x192fa3be;
  }
  uVar2 = dfb_core_shmpool(param_1);
  *(undefined4 *)(iVar1 + 0xc4) = uVar2;
  if (param_2 != 0) {
    iVar3 = fusion_shcalloc(uVar2,param_2,4);
    *(int *)(iVar1 + 0xb0) = iVar3;
    if (iVar3 == 0) {
      fusion_object_destroy(iVar1);
      direct_messages_warn("dfb_palette_create","palette.c",0x83,"out of memory",param_4);
      return 0x192fa3b2;
    }
    iVar3 = fusion_shcalloc(*(undefined4 *)(iVar1 + 0xc4),param_2,4);
    *(int *)(iVar1 + 0xb4) = iVar3;
    if (iVar3 == 0) {
      fusion_shfree(*(undefined4 *)(iVar1 + 0xc4),*(undefined4 *)(iVar1 + 0xb0));
      fusion_object_destroy(iVar1);
      direct_messages_warn("dfb_palette_create","palette.c",0x8a,"out of memory");
      return 0x192fa3b2;
    }
  }
  *(int *)(iVar1 + 0xac) = param_2;
  CorePalette_Init_Dispatch(param_1,iVar1,iVar1 + 200);
  fusion_object_activate(iVar1);
  *param_3 = iVar1;
  return 0;
}
