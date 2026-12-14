// 功能：实现 gco2D_Get2DEngine：查询、读取或获取所需数据；调用 gcoOS_GetTLS、gcoOS_DebugStatus2Name，操作全局量 DAT_00055520，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_Get2DEngine
// 地址：0x1ed40
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gco2D_Get2DEngine(int *param_1)

{
  int iVar1;
  int local_14;

  DAT_00055520 = DAT_00055520 + 1;
  iVar1 = gcoOS_GetTLS(&local_14);
  if (-1 < iVar1) {
    iVar1 = *(int *)(local_14 + 0x10);
    *param_1 = iVar1;
    if (iVar1 != 0) {
      DAT_00055520 = DAT_00055520 + 1;
      return 0;
    }
    iVar1 = -2;
  }
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055520 = DAT_00055520 + 1;
  return iVar1;
}
