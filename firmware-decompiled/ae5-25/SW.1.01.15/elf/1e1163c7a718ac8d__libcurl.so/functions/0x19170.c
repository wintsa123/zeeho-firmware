// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002c0f0、FUN_00049440、__errno_location、memset、close，使用字符串 "getaddrinfo() thread failed to start"，并访问全局量 LAB_00019198，根据条件分支处理。
// 名称：FUN_00019170
// 地址：0x19170
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00019170(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  undefined4 *puVar3;
  int *__s;
  int iVar4;
  undefined4 local_50;
  undefined4 uStack_4c;
  int local_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;

  iVar4 = *(int *)(param_1 + 0xc);
  puVar3 = *(undefined4 **)(param_1 + 0x8c0);
  *param_4 = 0;
  if (*(char *)(iVar4 + 0x314) == '\x01') {
LAB_00019198:
    iStack_44 = 2;
  }
  else {
    iVar2 = FUN_0002c0f0();
    iVar4 = *(int *)(param_1 + 0xc);
    iStack_44 = 0;
    if (iVar2 == 0) goto LAB_00019198;
  }
  iStack_34 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48 = 0;
  if (*(char *)(iVar4 + 0x313) == '\x03') {
    local_40 = 1;
  }
  else {
    local_40 = 2;
  }
  local_38 = 0;
  local_30 = 0;
  iStack_2c = iStack_34;
  FUN_00049440(&local_50);
  *puVar3 = local_50;
  puVar3[1] = uStack_4c;
  piVar1 = (int *)(*DAT_00075880)(1,0x58);
  *(int **)(param_1 + 0x8bc) = piVar1;
  if (piVar1 == (int *)0x0) {
    piVar1 = __errno_location();
    iVar4 = 0xc;
    goto LAB_000192d8;
  }
  *(undefined4 *)(param_1 + 0x8c8) = 0;
  *(undefined4 *)(param_1 + 0x8b8) = 0;
  *(byte *)(param_1 + 0x8cc) = *(byte *)(param_1 + 0x8cc) & 0xfe;
  *(int *)(param_1 + 0x8c4) = param_3;
  __s = piVar1 + 4;
  *piVar1 = 0;
  memset(__s,0,0x48);
  piVar1[0x15] = (int)piVar1;
  piVar1[5] = 1;
  piVar1[6] = param_3;
  piVar1[0xd] = local_48;
  piVar1[0xe] = iStack_44;
  piVar1[0xf] = local_40;
  piVar1[0x10] = iStack_3c;
  piVar1[0x11] = local_38;
  piVar1[0x12] = iStack_34;
  piVar1[0x13] = local_30;
  piVar1[0x14] = iStack_2c;
  __mutex = (pthread_mutex_t *)(*DAT_00075870)(0x18);
  piVar1[4] = (int)&__mutex->__data;
  if (__mutex == (pthread_mutex_t *)0x0) {
LAB_000192aa:
    if (piVar1[9] != -1) {
      close(piVar1[9]);
      piVar1[9] = -1;
    }
  }
  else {
    pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
    iVar4 = socketpair(1,1,0,piVar1 + 9);
    if (-1 < iVar4) {
      piVar1[0xb] = 0;
      iVar4 = (*DAT_0007587c)(param_2);
      piVar1[7] = iVar4;
      if (iVar4 != 0) {
        (*DAT_00075874)(*(undefined4 *)(param_1 + 0x8b4));
        iVar4 = (*DAT_0007587c)(param_2);
        *(int *)(param_1 + 0x8b4) = iVar4;
        if (iVar4 == 0) {
          piVar1 = __errno_location();
          iVar4 = 0xc;
        }
        else {
          piVar1[5] = 0;
          iVar4 = FUN_000225a8(0x18d8d,__s);
          *piVar1 = iVar4;
          if (iVar4 != 0) {
            *param_4 = 1;
            return 0;
          }
          piVar1[5] = 1;
          piVar1 = __errno_location();
          iVar4 = *piVar1;
        }
        FUN_00018e30(param_1 + 0x8b4,param_1 + 0x8bc);
        goto LAB_000192d8;
      }
      goto LAB_000192aa;
    }
    piVar1[9] = -1;
    piVar1[10] = -1;
  }
  iVar4 = 0xc;
  FUN_00018d3c(__s);
  *(undefined4 *)(param_1 + 0x8bc) = 0;
  (*DAT_00075874)(piVar1);
  piVar1 = __errno_location();
LAB_000192d8:
  *piVar1 = iVar4;
  FUN_00020dc4(param_1,"getaddrinfo() thread failed to start");
  return 0;
}
