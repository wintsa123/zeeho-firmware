// 功能：实现 gcoOS_GetMemoryUsage：查询、读取或获取所需数据；调用 getrusage，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：gcoOS_GetMemoryUsage
// 地址：0x3716c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_GetMemoryUsage(long *param_1,long *param_2,long *param_3,long *param_4)

{
  int iVar1;
  undefined4 uVar2;
  rusage rStack_60;

  iVar1 = getrusage(RUSAGE_SELF,&rStack_60);
  if (iVar1 == 0) {
    *param_1 = rStack_60.ru_maxrss;
    *param_2 = rStack_60.ru_ixrss;
    *param_3 = rStack_60.ru_idrss;
    *param_4 = rStack_60.ru_isrss;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
    *param_1 = 0;
    *param_2 = 0;
    *param_3 = 0;
    *param_4 = 0;
  }
  return uVar2;
}
