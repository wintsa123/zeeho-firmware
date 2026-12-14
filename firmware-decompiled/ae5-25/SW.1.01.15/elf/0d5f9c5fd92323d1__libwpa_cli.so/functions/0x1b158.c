// 功能：实现 eloop_register_timeout：初始化、分配或创建对象并建立所需关联；调用 os_zalloc、os_get_reltime、wpa_printf、timeout、free，使用字符串 "ELOOP: Too long timeout (secs=%u) to ever hap…"，并访问全局量 DAT_000343b0，根据条件分支处理。
// 名称：eloop_register_timeout
// 地址：0x1b158
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4 eloop_register_timeout(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *__ptr;
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  int iVar3;
  int iVar4;
  int extraout_r3;
  int *piVar5;
  undefined4 *puVar6;

  iVar3 = param_4;
  __ptr = (int *)os_zalloc(0x1c);
  if (__ptr != (int *)0x0) {
    iVar1 = os_get_reltime(__ptr + 2);
    if (-1 < iVar1) {
      iVar4 = __ptr[2];
      iVar1 = iVar4 + param_1;
      __ptr[2] = iVar1;
      if (iVar1 < iVar4) {
        wpa_printf(2,"ELOOP: Too long timeout (secs=%u) to ever happen - ignore it",param_1);
        free(__ptr);
      }
      else {
        uVar2 = 999999;
        __ptr[3] = __ptr[3] + param_2;
        while (999999 < __ptr[3]) {
          __ptr[3] = __ptr[3] + -1000000;
          __ptr[2] = __ptr[2] + 1;
        }
        __ptr[4] = param_4;
        __ptr[5] = param_5;
        __ptr[6] = param_3;
        for (puVar6 = DAT_000343b0; (undefined4 **)puVar6 != &DAT_000343b0;
            puVar6 = (undefined4 *)*puVar6) {
          iVar1 = FUN_0001adec(__ptr + 2,puVar6 + 2,uVar2,param_5,iVar3);
          if (iVar1 != 0) {
            piVar5 = (int *)puVar6[1];
            goto LAB_0001b1ee;
          }
          uVar2 = extraout_r2;
          param_5 = extraout_r3;
        }
        piVar5 = DAT_000343b4;
LAB_0001b1ee:
        iVar3 = *piVar5;
        *__ptr = iVar3;
        __ptr[1] = (int)piVar5;
        *(int **)(iVar3 + 4) = __ptr;
        *piVar5 = (int)__ptr;
      }
      return 0;
    }
    free(__ptr);
  }
  return 0xffffffff;
}
