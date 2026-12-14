// 功能：实现 dfb_surface_create_simple：初始化、分配或创建对象并建立所需关联；调用 CoreDFB_CreateSurface。
// 名称：dfb_surface_create_simple
// 地址：0x571dc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_surface_create_simple
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10)

{
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 local_9c;
  undefined4 uStack_98;

  local_9c = param_5;
  uStack_98 = param_6;
  local_ac = 0xf;
  local_a8 = param_2;
  local_a4 = param_3;
  uStack_a0 = param_4;
  CoreDFB_CreateSurface(param_1,&local_ac,param_7,param_4,param_8,0,param_9,param_10);
  return;
}
