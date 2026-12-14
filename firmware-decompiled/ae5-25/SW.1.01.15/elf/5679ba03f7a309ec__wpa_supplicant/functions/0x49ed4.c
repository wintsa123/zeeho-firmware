// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_000c7970、TX、FUN_000cb1bc、FUN_000252ba，使用字符串 "P2P: Schedule new radio work for Action frame…"，并访问全局量 DAT_00107107，根据条件分支处理。
// 名称：FUN_00049ed4
// 地址：0x49ed4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00049ed4(int param_1,int param_2,int *param_3,undefined4 *param_4,int *param_5,void *param_6,
            size_t param_7,int param_8,undefined4 *param_9)

{
  undefined4 uVar1;
  int *__ptr;
  int iVar2;
  int iVar3;

  if (param_9 != (undefined4 *)0x0) {
    *param_9 = 0;
  }
  if (*(int *)(param_1 + 0xc7c) == 0) {
    iVar2 = -1;
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 0xc7c) + 8);
  }
  if (*(int *)(param_1 + 0xc80) == 0) {
    iVar3 = -1;
  }
  else {
    iVar3 = *(int *)(*(int *)(param_1 + 0xc80) + 8);
  }
  if ((param_2 == iVar2) || (param_2 == iVar3)) {
    FUN_000204c8(2,&DAT_00107107);
    uVar1 = FUN_000c7970(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x51c99,1);
  }
  else {
    FUN_000204c8(2,
                 "P2P: Schedule new radio work for Action frame TX (listen_freq=%d send_freq=%d freq=%u)"
                 ,iVar2,iVar3,param_2);
    iVar2 = FUN_000cb1bc(param_1,"p2p-send-action");
    if (iVar2 == 0) {
      __ptr = (int *)FUN_000252ba(param_7 + 0x20);
      if (__ptr != (int *)0x0) {
        *__ptr = param_2;
        __ptr[1] = *param_3;
        *(short *)(__ptr + 2) = (short)param_3[1];
        *(undefined4 *)((int)__ptr + 10) = *param_4;
        *(undefined2 *)((int)__ptr + 0xe) = *(undefined2 *)(param_4 + 1);
        __ptr[4] = *param_5;
        iVar2 = param_5[1];
        __ptr[6] = param_7;
        *(short *)(__ptr + 5) = (short)iVar2;
        __ptr[7] = param_8;
        memcpy(__ptr + 8,param_6,param_7);
        iVar2 = FUN_000cab30(param_1,param_2,"p2p-send-action",1,0x49e51,__ptr);
        if (-1 < iVar2) {
          if (param_9 == (undefined4 *)0x0) {
            return 0;
          }
          *param_9 = 1;
          return 0;
        }
        free(__ptr);
      }
    }
    else {
      FUN_000204c8(2,"P2P: Cannot schedule new p2p-send-action work since one is already pending");
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
