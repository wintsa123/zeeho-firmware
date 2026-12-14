// 功能：实现 gco2D_LoadPalette：查询、读取或获取所需数据；调用 gcoOS_Allocate、gcoOS_DebugStatus2Name、memcpy，操作全局量 DAT_00055520，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_LoadPalette
// 地址：0x1d8e4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gco2D_LoadPalette(int param_1,uint param_2,uint param_3,void *param_4,undefined4 param_5)

{
  void *__dest;
  int iVar1;
  void *local_24;

  iVar1 = DAT_00055520 + 1;
  if (((param_2 < 0x100) && (param_3 < 0x101)) && (param_4 != (void *)0x0)) {
    __dest = *(void **)(param_1 + 0x1890);
    DAT_00055520 = iVar1;
    if (__dest == (void *)0x0) {
      local_24 = __dest;
      iVar1 = gcoOS_Allocate(0,0x400,&local_24);
      if (iVar1 < 0) {
        gcoOS_DebugStatus2Name();
        DAT_00055520 = DAT_00055520 + 1;
        return iVar1;
      }
      *(void **)(param_1 + 0x1890) = local_24;
      __dest = local_24;
    }
    iVar1 = 0;
    memcpy(__dest,param_4,param_3 << 2);
    *(uint *)(param_1 + 0x1880) = param_3;
    *(uint *)(param_1 + 0x1884) = param_2;
    *(undefined4 *)(param_1 + 0x1888) = param_5;
    DAT_00055520 = DAT_00055520 + 1;
    *(undefined4 *)(param_1 + 0x188c) = 1;
  }
  else {
    iVar1 = -1;
    DAT_00055520 = DAT_00055520 + 2;
  }
  return iVar1;
}
