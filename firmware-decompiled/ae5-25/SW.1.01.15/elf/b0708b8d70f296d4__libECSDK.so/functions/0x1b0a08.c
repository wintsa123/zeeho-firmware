// 功能：实现 thunk_FUN_0019d240：处理相关业务逻辑；调用 inet_pton、FUN_001b1204、memset、FUN_00195738、FUN_001a1ea8，使用字符串 "%d"，并访问全局量 DAT_003624ec，根据条件分支处理。
// 名称：thunk_FUN_0019d240
// 地址：0x1b0a08
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 thunk_FUN_0019d240(int *param_1,char *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  pthread_mutex_t *__mutex;
  int *__s;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_54 [12];
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar5 = *param_1;
  puVar4 = *(undefined4 **)(iVar5 + 0xc8c);
  *param_4 = 0;
  iVar1 = inet_pton(2,param_2,&iStack_48);
  if (0 < iVar1) {
    uVar2 = FUN_001b1204(2,&iStack_48,param_2,param_3);
    return uVar2;
  }
  memset(&iStack_48,0,0x20);
  iStack_44 = 2;
  if (param_1[0x24] == 3) {
    iStack_40 = 1;
  }
  else {
    iStack_40 = 2;
  }
  FUN_00195738(auStack_54,0xc,"%d",param_3);
  FUN_001a1ea8(&uStack_60);
  *puVar4 = uStack_60;
  puVar4[1] = uStack_5c;
  piVar3 = (int *)(*DAT_003624ec)(1,0x54);
  param_1[0xb8] = (int)piVar3;
  if (piVar3 == (int *)0x0) {
    piVar3 = __errno_location();
    iVar1 = 0xc;
  }
  else {
    param_1[0xb7] = 0;
    param_1[0xb6] = 0;
    param_1[0xb5] = param_3;
    *(byte *)(param_1 + 0xb9) = *(byte *)(param_1 + 0xb9) & 0xfe;
    __s = piVar3 + 3;
    *piVar3 = 0;
    memset(__s,0,0x48);
    piVar3[0x14] = (int)piVar3;
    piVar3[6] = param_3;
    piVar3[4] = 1;
    piVar3[0xc] = iStack_48;
    piVar3[0xd] = iStack_44;
    piVar3[0xe] = iStack_40;
    piVar3[0xf] = iStack_3c;
    piVar3[0x10] = iStack_38;
    piVar3[0x11] = iStack_34;
    piVar3[0x12] = iStack_30;
    piVar3[0x13] = iStack_2c;
    __mutex = (pthread_mutex_t *)(*DAT_003624dc)(0x18);
    piVar3[3] = (int)&__mutex->__data;
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
      iVar1 = socketpair(1,1,0,piVar3 + 8);
      if (iVar1 < 0) {
        piVar3[8] = -1;
        piVar3[9] = -1;
      }
      else {
        piVar3[10] = 0;
        iVar1 = (*DAT_003624e8)(param_2);
        piVar3[5] = iVar1;
        if (iVar1 != 0) {
          (*DAT_003624e0)(param_1[0xb4]);
          iVar1 = (*DAT_003624e8)(param_2);
          param_1[0xb4] = iVar1;
          if (iVar1 == 0) {
            piVar3 = __errno_location();
            iVar1 = 0xc;
          }
          else {
            piVar3[4] = 0;
            iVar1 = FUN_001b13f4(&LAB_0019ce0c_1,__s);
            *piVar3 = iVar1;
            if (iVar1 != 0) {
              *param_4 = 1;
              return 0;
            }
            piVar3[4] = 1;
            piVar3 = __errno_location();
            iVar1 = *piVar3;
          }
          FUN_0019ceb0(param_1 + 0xb4,param_1 + 0xb8);
          goto LAB_0019d3cc;
        }
      }
    }
    iVar1 = 0xc;
    FUN_0019cdbc(__s);
    param_1[0xb8] = 0;
    (*DAT_003624e0)(piVar3);
    piVar3 = __errno_location();
  }
LAB_0019d3cc:
  *piVar3 = iVar1;
  FUN_001a9238(iVar5,"getaddrinfo() thread failed to start\n");
  return 0;
}
