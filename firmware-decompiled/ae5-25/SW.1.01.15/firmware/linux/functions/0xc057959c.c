// 功能：功能未能确认；可见对 gckOS_FreeContiguous、gckOS_Free 的调用。
// 名称：_Destroy
// 地址：0xc057959c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 _Destroy(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)param_1[0xe];
  do {
    if (piVar2 == (int *)0x0) {
      iVar1 = *(int *)(param_1[2] + 0xb8);
joined_r0xc057961e:
      if (iVar1 != 0) {
        gckOS_FreeContiguous(param_1[1],param_1[9],param_1[10],param_1[8]);
      }
      if (param_1[0x11] != 0) {
        gckOS_Free(param_1[1]);
      }
      if (param_1[6] != 0) {
        gckOS_FreeContiguous(param_1[1],param_1[5],param_1[6],param_1[4]);
      }
      gckOS_DeleteMutex(param_1[1],param_1[3]);
      *param_1 = 0;
      gckOS_Free(param_1[1],param_1);
      return 0;
    }
    while( true ) {
      param_1[0xe] = piVar2[7];
      if (*piVar2 != 0) {
        gckOS_FreeContiguous(param_1[1],*piVar2,piVar2[1],piVar2[2]);
      }
      if (piVar2[6] != 0) break;
      gckOS_Free(param_1[1],piVar2);
      piVar2 = (int *)param_1[0xe];
      if (piVar2 == (int *)0x0) {
        iVar1 = *(int *)(param_1[2] + 0xb8);
        goto joined_r0xc057961e;
      }
    }
    *(undefined4 *)(param_1[10] + piVar2[5] * 4) = 0;
    gckOS_Free(param_1[1],piVar2);
    piVar2 = (int *)param_1[0xe];
  } while( true );
}
