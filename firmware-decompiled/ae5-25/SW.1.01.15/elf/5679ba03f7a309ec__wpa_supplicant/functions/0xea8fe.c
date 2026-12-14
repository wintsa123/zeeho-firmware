// 功能：内部函数：作为内部辅助例程执行数据处理；调用 recvfrom、__errno_location、strerror、FUN_000204c8、FUN_000ea8d4，使用字符串 "netlink: recvfrom failed: %s"，并访问全局量 LAB_000ea97e，根据条件分支处理。
// 名称：FUN_000ea8fe
// 地址：0xea8fe
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000ea8fe(int param_1,int *param_2)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  socklen_t local_2030;
  sockaddr asStack_202c [512];

  iVar6 = 10;
  do {
    local_2030 = 0xc;
    sVar1 = recvfrom(param_1,asStack_202c[0].sa_data + 10,0x2000,0x40,asStack_202c,&local_2030);
    if (sVar1 < 0) {
      piVar2 = __errno_location();
      iVar6 = *piVar2;
      if (iVar6 == 4) {
        return;
      }
      if (iVar6 == 0xb) {
        return;
      }
      pcVar3 = strerror(iVar6);
      FUN_000204c8(3,"netlink: recvfrom failed: %s",pcVar3);
      return;
    }
    pcVar3 = asStack_202c[0].sa_data + 10;
    for (; 0xf < sVar1; sVar1 = sVar1 - uVar5) {
      if ((*(uint *)pcVar3 < 0x10) || (sVar1 < (int)*(uint *)pcVar3)) goto LAB_000ea97e;
      if ((short)*(uint *)((int)pcVar3 + 4) == 0x10) {
        uVar4 = *(undefined4 *)(*param_2 + 4);
LAB_000ea990:
        FUN_000ea8d4(param_2,uVar4,pcVar3);
      }
      else if ((short)*(uint *)((int)pcVar3 + 4) == 0x11) {
        uVar4 = *(undefined4 *)(*param_2 + 8);
        goto LAB_000ea990;
      }
      uVar5 = *(uint *)pcVar3 + 3 & 0xfffffffc;
      pcVar3 = (char *)((int)pcVar3 + uVar5);
    }
    if (0 < sVar1) {
LAB_000ea97e:
      FUN_000204c8(2,"netlink: %d extra bytes in the end of netlink message",sVar1);
    }
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) {
      return;
    }
  } while( true );
}
