// 功能：内部函数：作为内部辅助例程执行数据处理；调用 clock_gettime，操作全局量 DAT_000cf80c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00033fae
// 地址：0x33fae
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00033fae(int *param_1,int param_2,undefined4 param_3)

{
  clockid_t cVar1;
  int iVar2;
  timespec local_20;
  undefined4 uStack_18;

  local_20.tv_sec = (__time_t)param_1;
  local_20.tv_nsec = param_2;
  uStack_18 = param_3;
  do {
    while( true ) {
      while( true ) {
        cVar1 = DAT_000cf80c;
        iVar2 = clock_gettime(DAT_000cf80c,&local_20);
        if (iVar2 == 0) {
          *param_1 = local_20.tv_sec;
          param_1[1] = local_20.tv_nsec / 1000;
          return 0;
        }
        if (cVar1 != 1) break;
        DAT_000cf80c = 0;
      }
      if (cVar1 != 7) break;
      DAT_000cf80c = 1;
    }
  } while (cVar1 != 0);
  return 0xffffffff;
}
