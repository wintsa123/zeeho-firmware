// 功能：实现 dfb_graphics_state_create：初始化、分配或创建对象并建立所需关联；调用 dfb_core_create_graphics_state、dfb_state_init、CoreGraphicsState_Init_Dispatch、fusion_object_activate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_graphics_state_create
// 地址：0x4e840
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_graphics_state_create(undefined4 param_1,int *param_2)

{
  int iVar1;

  iVar1 = dfb_core_create_graphics_state();
  if (iVar1 == 0) {
    return 0x192fa3be;
  }
  dfb_state_init(iVar1 + 200,param_1);
  CoreGraphicsState_Init_Dispatch(param_1,iVar1,iVar1 + 0xac);
  fusion_object_activate(iVar1);
  *param_2 = iVar1;
  return 0;
}
