// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、recvfrom、__errno_location、strerror、FUN_000204c8，使用字符串 "recvfrom(ctrl_iface): %s"，并访问全局量 LAB_000bfa4c，根据条件分支处理。
// 名称：FUN_000bf9f8
// 地址：0xbf9f8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000bf9f8(int param_1,int param_2,int param_3)

{
  bool bVar1;
  socklen_t sVar2;
  char *__s1;
  size_t __n;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  ssize_t sVar6;
  char *__ptr;
  socklen_t local_a8;
  size_t local_a4;
  sockaddr asStack_a0 [8];

  bVar1 = false;
  local_a8 = 0x80;
  local_a4 = 0;
  __s1 = malloc(0x2001);
  if (__s1 == (char *)0x0) {
    return;
  }
  __n = recvfrom(param_1,__s1,0x2001,0,asStack_a0,&local_a8);
  if ((int)__n < 0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    FUN_000204c8(5,"recvfrom(ctrl_iface): %s",pcVar4);
LAB_000bfa4c:
    free(__s1);
    return;
  }
  if (0x2000 < (int)__n) {
    FUN_000204c8(5,"recvform(ctrl_iface): input truncated");
    goto LAB_000bfa4c;
  }
  __s1[__n] = '\0';
  iVar5 = strcmp(__s1,"ATTACH");
  if (iVar5 == 0) {
    iVar5 = FUN_000b438c(param_3 + 8,asStack_a0,local_a8,0);
    if (iVar5 == 0) {
      bVar1 = true;
      local_a4 = 2;
    }
    else {
LAB_000bfa88:
      local_a4 = 1;
LAB_000bfa8a:
      bVar1 = false;
    }
LAB_000bfa96:
    if (local_a4 == 1) {
      pcVar4 = "FAIL\n";
      local_a4 = 5;
      __ptr = (char *)0x0;
    }
    else {
      if (local_a4 != 2) {
        __ptr = (char *)0x0;
        goto LAB_000bfb1e;
      }
      pcVar4 = "OK\n";
      local_a4 = 3;
      __ptr = (char *)0x0;
    }
  }
  else {
    iVar5 = strcmp(__s1,"DETACH");
    if (iVar5 == 0) {
      iVar5 = FUN_000b4428(param_3 + 8,asStack_a0,local_a8);
LAB_000bfb50:
      if (iVar5 != 0) goto LAB_000bfa88;
      local_a4 = 2;
      goto LAB_000bfa8a;
    }
    iVar5 = strncmp(__s1,"LEVEL ",6);
    sVar2 = local_a8;
    if (iVar5 == 0) {
      FUN_000204c8(2,"CTRL_IFACE LEVEL %s",__s1 + 6);
      iVar5 = FUN_000b4494(param_3 + 8,asStack_a0,sVar2,__s1 + 6);
      goto LAB_000bfb50;
    }
    pcVar4 = (char *)FUN_000bb048(param_2,__s1,&local_a4);
    memset(__s1,0,__n);
    if (pcVar4 == (char *)0x0) {
      bVar1 = false;
      goto LAB_000bfa96;
    }
    __ptr = pcVar4;
  }
  FUN_000bf4b6("ctrl_sock-sendto",param_1,pcVar4,local_a4);
  sVar6 = sendto(param_1,pcVar4,local_a4,0,asStack_a0,local_a8);
  if (sVar6 < 0) {
    piVar3 = __errno_location();
    iVar5 = *piVar3;
    pcVar4 = strerror(iVar5);
    FUN_00020a34(param_2,2,"ctrl_iface sendto failed: %d - %s",iVar5,pcVar4);
    if (((iVar5 == 0x69) || (iVar5 == 0xb)) && (iVar5 = FUN_000bf994(param_2,param_3), iVar5 < 0)) {
      FUN_00020a34(param_2,2,"Failed to reinitialize ctrl_iface socket");
    }
    if (bVar1) {
      bVar1 = false;
      FUN_00020a34(param_2,2,"Failed to send response to ATTACH - detaching");
      FUN_000b4428(param_3 + 8,asStack_a0,local_a8);
    }
  }
LAB_000bfb1e:
  free(__ptr);
  free(__s1);
  if (bVar1) {
    FUN_00083d24(*(undefined4 *)(param_2 + 0x1b8));
  }
  return;
}
