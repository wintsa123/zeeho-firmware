// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_00055540、LAB_0002852a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000284b8
// 地址：0x284b8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_000284b8(int param_1,int param_2)

{
  int iVar1;
  int *local_1c;

  DAT_00055540 = DAT_00055540 + 1;
  if (param_1 == 0) {
    iVar1 = gcoOS_GetTLS(&local_1c);
    if (-1 < iVar1) {
      iVar1 = *local_1c;
      if (iVar1 == 2) {
        iVar1 = gcoHAL_QuerySeparated2D(0);
        if (iVar1 != 1) {
          iVar1 = *local_1c;
          goto LAB_0002852a;
        }
        iVar1 = FUN_0001f6e0(0);
        if (iVar1 != 1) {
          iVar1 = *local_1c;
          goto LAB_0002852a;
        }
        if (local_1c[3] == 0) {
          iVar1 = FUN_0002700c(DAT_0005549c,1,local_1c + 3);
          if (iVar1 < 0) goto LAB_000284fe;
          DAT_00055540 = DAT_00055540 + 1;
        }
      }
      else {
LAB_0002852a:
        if (iVar1 == 4) {
          iVar1 = -1;
          goto LAB_000284fe;
        }
        if (local_1c[2] == 0) {
          iVar1 = FUN_0002700c(DAT_0005549c,1,local_1c + 2);
          if ((iVar1 < 0) ||
             ((*local_1c != 2 &&
              ((iVar1 = FUN_00029c94(local_1c[2],0,0), iVar1 < 0 ||
               (iVar1 = FUN_00026b2c(local_1c[2],1), iVar1 < 0)))))) goto LAB_000284fe;
          DAT_00055540 = DAT_00055540 + 1;
        }
        if (local_1c[1] == 0) {
          local_1c[1] = local_1c[2];
        }
      }
      DAT_00055540 = DAT_00055540 + 1;
      goto LAB_000284d2;
    }
  }
  else {
LAB_000284d2:
    if (param_2 == 0) {
      iVar1 = -1;
      goto LAB_0002850e;
    }
    if (((*(int *)(param_2 + 0x78) == 0) || (iVar1 = FUN_000280f8(param_2 + 100,6), -1 < iVar1)) &&
       (iVar1 = FUN_00026adc(param_2 + 100), -1 < iVar1)) {
      iVar1 = gcoOS_Free(0,param_2);
    }
  }
LAB_000284fe:
  gcoOS_DebugStatus2Name(iVar1);
LAB_0002850e:
  DAT_00055540 = DAT_00055540 + 1;
  return iVar1;
}
