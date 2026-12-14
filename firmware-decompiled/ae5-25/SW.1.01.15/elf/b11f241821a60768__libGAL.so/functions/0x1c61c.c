// 功能：实现 gco2D_SetStretchRectFactors：设置、写入或发送数据；调用 FUN_000326a4、gcoOS_DebugStatus2Name，操作全局量 DAT_00055520，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_SetStretchRectFactors
// 地址：0x1c61c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_SetStretchRectFactors(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_2 == 0) || (param_3 == 0)) {
    uVar1 = 0xffffffff;
    DAT_00055520 = DAT_00055520 + 2;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x20) * 0x2c0;
    DAT_00055520 = DAT_00055520 + 1;
    uVar1 = FUN_000326a4(*(undefined4 *)(param_1 + iVar2 + 0x2d4),param_2,param_3,
                         param_1 + iVar2 + 0x2d8,iVar2 + 0x2dc + param_1);
    gcoOS_DebugStatus2Name();
    DAT_00055520 = DAT_00055520 + 1;
  }
  return uVar1;
}
