// 功能：实现 gco2D_Commit：处理相关业务逻辑；调用 FUN_00027dd0、FUN_00026c70、gcoOS_DebugStatus2Name，操作全局量 DAT_00055520，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_Commit
// 地址：0x1ee5c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gco2D_Commit(int param_1,int param_2)

{
  int iVar1;

  DAT_00055520 = DAT_00055520 + 1;
  iVar1 = FUN_00027dd0(*(undefined4 *)(param_1 + 0x2198));
  if ((iVar1 < 0) ||
     ((param_2 != 0 && (iVar1 = FUN_00026c70(*(undefined4 *)(param_1 + 0x2198)), iVar1 < 0)))) {
    gcoOS_DebugStatus2Name(iVar1);
    DAT_00055520 = DAT_00055520 + 1;
    return iVar1;
  }
  DAT_00055520 = DAT_00055520 + 1;
  return 0;
}
