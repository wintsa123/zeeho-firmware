// 功能：实现 ImageProviderDispatch_Create：解析输入并执行相应处理流程；调用 direct_calloc、direct_messages_warn、ImageProvider_Init_Dispatch、Core_GetIdentity、fusion_call_add_permissions，使用字符串 "ImageProviderDispatch_Create"，并访问全局量 LAB_0006c698_1，根据条件分支处理。
// 名称：ImageProviderDispatch_Create
// 地址：0x6c5a8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
ImageProviderDispatch_Create(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = direct_calloc(1,0x2c);
  if (iVar1 == 0) {
    direct_messages_warn
              ("ImageProviderDispatch_Create","ImageProvider_real.cpp",0x45,"out of memory");
    return 0x192fa3b2;
  }
  *(undefined4 *)(iVar1 + 0x1c) = param_1;
  *(undefined4 *)(iVar1 + 0x20) = param_2;
  *(undefined4 *)(iVar1 + 0x24) = param_3;
  ImageProvider_Init_Dispatch(core_dfb,iVar1,iVar1 + 4);
  uVar2 = Core_GetIdentity();
  fusion_call_add_permissions(iVar1 + 4,uVar2,1);
  uVar2 = Core_GetIdentity();
  Core_Resource_AddCleanup(uVar2,&LAB_0006c698_1,iVar1,0,iVar1 + 0x28);
  *param_4 = iVar1;
  return 0;
}
