// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000342d6、printf、malloc、hostapd_send_data、memcpy，使用字符串 "malloc() failed for hostapd_send_data(len=%lu…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000460be
// 地址：0x460be
// 组件：hostapd
// 反编译器：Ghidra 12.2

ssize_t FUN_000460be(int param_1,undefined4 *param_2,void *param_3,size_t param_4,int param_5,
                    undefined4 *param_6)

{
  ushort *__buf;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined1 uVar4;
  ssize_t sVar5;
  ulong __n;

  __n = param_4 + 0x20;
  __buf = (ushort *)FUN_000342d6(__n);
  if (__buf == (ushort *)0x0) {
    printf("malloc() failed for hostapd_send_data(len=%lu)\n",__n);
    sVar5 = -1;
  }
  else {
    *(undefined1 *)__buf = 8;
    if (param_5 == 0) {
      uVar4 = 2;
    }
    else {
      uVar4 = 0x42;
    }
    *(undefined1 *)((int)__buf + 1) = uVar4;
    *(undefined4 *)(__buf + 2) = *param_2;
    __buf[4] = *(ushort *)(param_2 + 1);
    *(undefined4 *)(__buf + 5) = *param_6;
    __buf[7] = *(ushort *)(param_6 + 1);
    *(undefined4 *)(__buf + 8) = *param_6;
    __buf[10] = *(ushort *)(param_6 + 1);
    __buf[0xc] = 0xaaaa;
    __buf[0xd] = 3;
    __buf[0xe] = 0;
    __buf[0xf] = 0x8e88;
    memcpy(__buf + 0x10,param_3,param_4);
    iVar1 = *(int *)(param_1 + 0x18);
    *__buf = *__buf | 2;
    sVar5 = send(iVar1,__buf,__n,0);
    *__buf = *__buf & 0xfffd;
    if (sVar5 < 0) {
      piVar2 = __errno_location();
      iVar1 = *piVar2;
      pcVar3 = strerror(iVar1);
      FUN_000337a0(5,"hostap_send_eapol - packet len: %lu - failed: %d (%s)",__n,iVar1,pcVar3);
    }
    free(__buf);
  }
  return sVar5;
}
