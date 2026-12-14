// 功能：实现 idevice_connection_send：设置、写入或发送数据；调用 usbmuxd_send、FUN_00022ba0、FUN_000228d0、SSL_write、SSL_get_error，操作全局量 LAB_00017ebc、LAB_00017eb0，根据条件分支处理，包含循环遍历。
// 名称：idevice_connection_send
// 地址：0x17dd0
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 idevice_connection_send(int param_1,int param_2,uint param_3,uint *param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *local_24;

  if (param_1 != 0 && param_2 != 0) {
    piVar2 = *(int **)(param_1 + 0xc);
    if (piVar2 == (int *)0x0) {
      uVar3 = 0;
      if (param_3 != 0) {
        uVar3 = 0;
        do {
          while( true ) {
            local_24 = piVar2;
            if (*(int *)(param_1 + 4) != 1) break;
            iVar1 = usbmuxd_send(*(undefined4 *)(param_1 + 8),param_2 + uVar3,param_3 - uVar3,
                                 &local_24);
            if (iVar1 < 0) {
LAB_00017ebc:
              if (uVar3 < param_3) {
                *param_4 = 0;
                return 0xfffffffc;
              }
              goto LAB_00017eb0;
            }
            uVar3 = uVar3 + (int)local_24;
            if (param_3 <= uVar3) goto LAB_00017eb0;
          }
          if ((*(int *)(param_1 + 4) != 2) ||
             (iVar1 = FUN_00022ba0(*(undefined4 *)(param_1 + 8),param_2 + uVar3,param_3 - uVar3),
             iVar1 < 0)) goto LAB_00017ebc;
          uVar3 = uVar3 + iVar1;
        } while (uVar3 < param_3);
      }
LAB_00017eb0:
      *param_4 = uVar3;
      return 0;
    }
    uVar3 = 0;
    if (*piVar2 != 0) {
      do {
        while( true ) {
          do {
            if (param_3 <= uVar3) {
              *param_4 = uVar3;
              return 0;
            }
            iVar1 = FUN_000228d0(*(undefined4 *)(param_1 + 8),1,100);
          } while (iVar1 == -0xb || (iVar1 == 0 || iVar1 == -0x6e));
          if (iVar1 < 0) goto LAB_00017e50;
          iVar1 = SSL_write((SSL *)**(undefined4 **)(param_1 + 0xc),(void *)(param_2 + uVar3),
                            param_3 - uVar3);
          if (iVar1 < 1) break;
          uVar3 = uVar3 + iVar1;
        }
        iVar1 = SSL_get_error((SSL *)**(undefined4 **)(param_1 + 0xc),iVar1);
      } while (iVar1 == 3);
LAB_00017e50:
      *param_4 = 0;
      return 0xfffffffa;
    }
  }
  return 0xffffffff;
}
