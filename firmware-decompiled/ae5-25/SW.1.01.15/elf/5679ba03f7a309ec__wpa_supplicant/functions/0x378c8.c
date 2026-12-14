// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、accept、__errno_location、strerror、inet_ntoa，使用字符串 "DPP: New TCP connection"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000378c8
// 地址：0x378c8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000378c8(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  socklen_t local_24;
  undefined1 auStack_20 [16];

  local_24 = 0x10;
  FUN_000204c8(2,"DPP: New TCP connection");
  iVar1 = accept(param_2[3],(sockaddr *)auStack_20,&local_24);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    FUN_000204c8(2,"DPP: Failed to accept new connection: %s",pcVar3);
  }
  else {
    pcVar3 = inet_ntoa((in_addr)auStack_20._4_4_);
    FUN_000204c8(2,"DPP: Connection from %s:%d",pcVar3,
                 auStack_20._2_2_ << 8 | (ushort)auStack_20._2_2_ >> 8);
    piVar2 = (int *)FUN_000252ba(0x54);
    if (piVar2 != (int *)0x0) {
      iVar5 = *param_2;
      piVar2[2] = (int)param_2;
      piVar2[4] = iVar5;
      piVar2[6] = param_2[8];
      piVar2[7] = param_2[9];
      piVar2[8] = param_2[10];
      piVar2[9] = iVar1;
      piVar2[0x14] = param_2[7];
      iVar5 = fcntl(iVar1,4,0x800);
      if (iVar5 == 0) {
        iVar5 = FUN_000255f8(piVar2[9],0,0x37eb5,piVar2,0);
        if (-1 < iVar5) {
          *(byte *)(piVar2 + 0x12) = *(byte *)(piVar2 + 0x12) | 1;
          iVar1 = param_2[4];
          *piVar2 = iVar1;
          piVar2[1] = (int)(param_2 + 4);
          *(int **)(iVar1 + 4) = piVar2;
          param_2[4] = (int)piVar2;
          return;
        }
      }
      else {
        piVar4 = __errno_location();
        pcVar3 = strerror(*piVar4);
        FUN_000204c8(2,"DPP: fnctl(O_NONBLOCK) failed: %s",pcVar3);
      }
    }
    close(iVar1);
    free(piVar2);
  }
  return;
}
