// 功能：实现 gco2D_Line：处理相关业务逻辑；调用 gcoHAL_IsFeatureAvailable、FUN_0002a674、gcoBRUSH_CACHE_FlushBrush、FUN_0002c220、gcoOS_DebugStatus2Name，操作全局量 DAT_00055520，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_Line
// 地址：0x1c8c0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gco2D_Line(int param_1,int param_2,int param_3,undefined4 param_4,undefined1 param_5,
              undefined1 param_6,int param_7)

{
  int iVar1;
  int local_2c [2];

  local_2c[0] = 0;
  if (((param_2 == 0) || (param_3 == 0)) || (param_7 == 0)) {
    iVar1 = -1;
    DAT_00055520 = DAT_00055520 + 2;
  }
  else {
    DAT_00055520 = DAT_00055520 + 1;
    iVar1 = gcoHAL_IsFeatureAvailable(0,0xbb);
    if (iVar1 == 1) {
      iVar1 = -0xd;
      DAT_00055520 = DAT_00055520 + 1;
    }
    else {
      FUN_0002a674(param_5,param_6,
                   *(undefined4 *)(*(int *)(param_1 + 0x20) * 0x2c0 + param_1 + 0x264),local_2c,0,0)
      ;
      if (local_2c[0] == 0) {
        iVar1 = *(int *)(param_1 + 0x20) * 0x2c0 + param_1;
        *(undefined1 *)(iVar1 + 0x274) = param_5;
        *(undefined1 *)(iVar1 + 0x275) = param_6;
        *(int *)(param_1 + 0x1638) = param_7;
        iVar1 = gcoBRUSH_CACHE_FlushBrush(*(undefined4 *)(param_1 + 8),param_4);
        if (-1 < iVar1) {
          iVar1 = FUN_0002c220(*(undefined4 *)(param_1 + 0x2198),param_1 + 0x20,1,param_2,param_3,0,
                               0);
        }
      }
      else {
        iVar1 = -0xd;
      }
      gcoOS_DebugStatus2Name(iVar1);
      DAT_00055520 = DAT_00055520 + 1;
    }
  }
  return iVar1;
}
