// 功能：实现 gco2D_ConstructColorBrush：处理相关业务逻辑；调用 gcoHAL_IsFeatureAvailable、gcoBRUSH_ConstructColor、gcoOS_DebugStatus2Name，操作全局量 DAT_00055520，根据条件分支处理。
// 名称：gco2D_ConstructColorBrush
// 地址：0x1c774
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4
gco2D_ConstructColorBrush
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int in_stack_00000010;

  if ((in_stack_00000010 == 0) || (param_5 == 0)) {
    uVar2 = 0xffffffff;
    DAT_00055520 = DAT_00055520 + 2;
  }
  else {
    DAT_00055520 = DAT_00055520 + 1;
    iVar1 = gcoHAL_IsFeatureAvailable(0,0x56);
    if (iVar1 == 1) {
      uVar2 = 0xfffffff3;
      DAT_00055520 = DAT_00055520 + 1;
    }
    else {
      uVar2 = gcoBRUSH_ConstructColor(0,param_2,param_3,param_4,param_5);
      gcoOS_DebugStatus2Name();
      DAT_00055520 = DAT_00055520 + 1;
    }
  }
  return uVar2;
}
