// 功能：实现 gcoSURF_Clear2D：清理、释放相关资源或注销对象；调用 gcoHAL_Get2DEngine、gcoSURF_Lock、gco2D_SetTargetEx、gco2D_SetTransparencyAdvanced、gco2D_Clear，操作全局量 DAT_00055534、LAB_0002148a，根据条件分支处理，读写参数对象字段。
// 名称：gcoSURF_Clear2D
// 地址：0x21428
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoSURF_Clear2D(int *param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_30;
  int local_2c [4];

  local_2c[0] = 0;
  local_2c[1] = 0;
  local_2c[2] = 0;
  DAT_00055534 = DAT_00055534 + 1;
  if ((param_1 == (int *)0x0) || (*param_1 != 0x46525553)) {
    iVar1 = -2;
    goto LAB_0002148a;
  }
  iVar1 = gcoHAL_Get2DEngine(0,&local_30);
  if (-1 < iVar1) {
    if (param_3 == (int *)0x0) {
      if (param_2 != 1) {
        iVar1 = -1;
        goto LAB_00021482;
      }
      param_3 = param_1 + 6;
    }
    iVar1 = gcoSURF_Lock(param_1,0,local_2c);
    if (((-1 < iVar1) &&
        (iVar1 = gco2D_SetTargetEx(local_30,param_1[0x21],param_1[0x13],param_1[0xf],param_1[10],
                                   param_1[0xb]), -1 < iVar1)) &&
       (iVar1 = gco2D_SetTransparencyAdvanced(local_30,0,0), -1 < iVar1)) {
      iVar1 = gco2D_Clear(local_30,param_2,param_3,param_4,0xcc,0xcc,param_1[4]);
    }
  }
LAB_00021482:
  if (local_2c[0] != 0) {
    gcoSURF_Unlock(param_1);
  }
LAB_0002148a:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055534 = DAT_00055534 + 1;
  return iVar1;
}
