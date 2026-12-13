// 功能：功能未能确认；可见对 mobilesync_client_free 的调用。
// 名称：mobilesync_client_new
// 地址：0x1da14
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int mobilesync_client_new(int param_1,short *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int local_14;

  if (((param_2 == (short *)0x0 || param_1 == 0) || (param_3 == (int *)0x0 || *param_2 == 0)) ||
     (local_14 = *param_3, local_14 != 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_000188f4(param_1,param_2,&local_14);
    if (iVar1 + 6U < 7) {
      if (iVar1 == 0) {
        piVar2 = malloc(0xc);
        piVar2[1] = 0;
        piVar2[2] = 0;
        *piVar2 = local_14;
        iVar1 = FUN_00018968(local_14,local_14,300,0,100,0);
        if (iVar1 + 6U < 7) {
          if (iVar1 == 0) {
            *param_3 = (int)piVar2;
            return 0;
          }
        }
        else {
          iVar1 = -0x100;
        }
        mobilesync_client_free(piVar2);
      }
    }
    else {
      iVar1 = -0x100;
    }
  }
  return iVar1;
}
