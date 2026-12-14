// 功能：实现 libusb_control_transfer：处理相关业务逻辑；调用 pthread_getspecific、libusb_alloc_transfer、malloc、libusb_free_transfer、memcpy，使用字符串 "libusb_control_transfer"，按多分支选择处理路径，读写参数对象字段。
// 名称：libusb_control_transfer
// 地址：0x174e8
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int libusb_control_transfer
              (int param_1,char param_2,char param_3,undefined2 param_4,undefined2 param_5,
              void *param_6,ushort param_7,int param_8)

{
  void *pvVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  uint __n;
  undefined4 local_2c [2];

  __n = (uint)param_7;
  local_2c[0] = 0;
  pvVar1 = pthread_getspecific(*(pthread_key_t *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1c) + 0xbc))
  ;
  if (pvVar1 == (void *)0x0) {
    piVar2 = (int *)libusb_alloc_transfer();
    if (piVar2 == (int *)0x0) {
      iVar4 = -0xb;
    }
    else {
      pcVar3 = malloc(__n + 8);
      if (pcVar3 == (char *)0x0) {
        iVar4 = -0xb;
        libusb_free_transfer(piVar2);
      }
      else {
        *pcVar3 = param_2;
        pcVar3[1] = param_3;
        *(undefined2 *)(pcVar3 + 2) = param_4;
        *(undefined2 *)(pcVar3 + 4) = param_5;
        *(ushort *)(pcVar3 + 6) = param_7;
        if (-1 < param_2) {
          memcpy(pcVar3 + 8,param_6,__n);
        }
        piVar2[8] = (int)pcVar3;
        piVar2[4] = __n + 8;
        piVar2[2] = param_8;
        piVar2[6] = 0x1739d;
        *piVar2 = param_1;
        *(undefined1 *)((int)piVar2 + 5) = 0;
        *(undefined1 *)((int)piVar2 + 6) = 0;
        piVar2[7] = (int)local_2c;
        *(undefined1 *)(piVar2 + 1) = 2;
        iVar4 = libusb_submit_transfer(piVar2);
        if (-1 < iVar4) {
          FUN_000173c8(piVar2);
          if (param_2 < '\0') {
            memcpy(param_6,(void *)(piVar2[8] + 8),piVar2[5]);
          }
          switch(piVar2[3]) {
          case 0:
            iVar4 = piVar2[5];
            break;
          case 1:
          case 3:
            iVar4 = -1;
            break;
          case 2:
            iVar4 = -7;
            break;
          case 4:
            iVar4 = -9;
            break;
          case 5:
            iVar4 = -4;
            break;
          case 6:
            iVar4 = -8;
            break;
          default:
            iVar4 = -99;
            FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),2,
                         "libusb_control_transfer","unrecognised status code %d",piVar2[3]);
          }
        }
        libusb_free_transfer(piVar2);
      }
    }
  }
  else {
    iVar4 = -6;
  }
  return iVar4;
}
