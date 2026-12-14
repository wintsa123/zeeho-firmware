// 功能：实现 gcoBRUSH_Destroy：清理、释放相关资源或注销对象；调用 gco2D_GetBrushCache、gcoBRUSH_CACHE_DeleteBrush、gcoOS_DebugStatus2Name，操作全局量 DAT_000554f4，根据条件分支处理，读写参数对象字段。
// 名称：gcoBRUSH_Destroy
// 地址：0x18c50
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoBRUSH_Destroy(int param_1)

{
  int iVar1;
  undefined4 local_14;

  DAT_000554f4 = DAT_000554f4 + 1;
  iVar1 = gco2D_GetBrushCache(*(undefined4 *)(param_1 + 4),&local_14);
  if (-1 < iVar1) {
    iVar1 = gcoBRUSH_CACHE_DeleteBrush(local_14,param_1);
  }
  gcoOS_DebugStatus2Name();
  DAT_000554f4 = DAT_000554f4 + 1;
  return iVar1;
}
