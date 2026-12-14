// 功能：实现 curl_global_init_mem：初始化、分配或创建对象并建立所需关联；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、sched_yield、FUN_0002405c，操作全局量 DAT_00076dc0、DAT_00076dbc，根据条件分支处理，包含循环遍历。
// 名称：curl_global_init_mem
// 地址：0x24204
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4
curl_global_init_mem(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  if (param_3 == 0 || param_2 == 0) {
    return 2;
  }
  iVar5 = param_4;
  if (param_6 == 0 || (param_4 == 0 || param_5 == 0)) {
    return 2;
  }
  while( true ) {
    do {
      iVar3 = DAT_00076dc0;
      iVar2 = DAT_00076dbc;
      ExclusiveAccess(0x76dc0);
      bVar1 = (bool)hasExclusiveAccess(0x76dc0);
    } while (!bVar1);
    DAT_00076dc0 = 1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) break;
    while (DAT_00076dc0 != 0) {
      sched_yield();
    }
  }
  if (DAT_00076dbc == 0) {
    DAT_0007587c = param_5;
    DAT_00075880 = param_6;
    DAT_00075870 = param_2;
    DAT_00075874 = param_3;
    DAT_00075878 = param_4;
    uVar4 = FUN_0002405c(param_1,0,&DAT_00075870,param_6,iVar5);
    DataMemoryBarrier(0x1b);
    DAT_00076dc0 = iVar2;
    return uVar4;
  }
  DAT_00076dbc = DAT_00076dbc + 1;
  DataMemoryBarrier(0x1b);
  DAT_00076dc0 = iVar3;
  return 0;
}
