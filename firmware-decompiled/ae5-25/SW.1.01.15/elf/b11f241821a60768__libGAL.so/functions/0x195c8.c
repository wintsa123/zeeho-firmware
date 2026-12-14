// 功能：实现 gcoBRUSH_CACHE_AddBrush：设置、写入或发送数据；调用 gcoOS_Allocate、gcoOS_DebugStatus2Name，操作全局量 DAT_000554f8，根据条件分支处理，读写参数对象字段。
// 名称：gcoBRUSH_CACHE_AddBrush
// 地址：0x195c8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoBRUSH_CACHE_AddBrush(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *local_24;

  local_24 = (int *)0x0;
  DAT_000554f8 = DAT_000554f8 + 1;
  iVar1 = gcoOS_Allocate(0,0x18,&local_24);
  if (iVar1 != 0) {
    gcoOS_DebugStatus2Name();
    DAT_000554f8 = DAT_000554f8 + 1;
    return iVar1;
  }
  if (param_4 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = 0;
  }
  local_24[5] = iVar1;
  local_24[2] = param_2;
  local_24[3] = param_3;
  local_24[4] = 1;
  if (*(int *)(param_1 + 0x20) == 0) {
    *local_24 = 0;
    local_24[1] = 0;
    *(int **)(param_1 + 0x1c) = local_24;
    *(int **)(param_1 + 0x20) = local_24;
  }
  else {
    *local_24 = *(int *)(param_1 + 0x20);
    local_24[1] = 0;
    *(int **)(*(int *)(param_1 + 0x20) + 4) = local_24;
    *(int **)(param_1 + 0x20) = local_24;
  }
  DAT_000554f8 = DAT_000554f8 + 1;
  return 0;
}
