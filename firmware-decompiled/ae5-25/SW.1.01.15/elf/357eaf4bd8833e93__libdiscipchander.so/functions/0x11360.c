// 功能：功能未能确认；可见对 atapiReadCd、atapiRequestSense 的调用。
// 名称：IPC_Disc_ATAPI_ReadCd_Handler
// 地址：0x11360
// 组件：libdiscipchander.so
// 反编译器：Ghidra 12.2

undefined4 IPC_Disc_ATAPI_ReadCd_Handler(int param_1)

{
  char cVar1;
  void *__s;
  size_t __size;
  int iVar2;
  undefined1 auStack_34 [24];

  if (tmp_chunk._4_4_ == 0) {
    return 0xfffffffd;
  }
  cVar1 = *(char *)(param_1 + 0x12);
  iVar2 = *(int *)(param_1 + 0xc);
  if (cVar1 == '\0') {
    __size = iVar2 * 0x930;
    __s = malloc(__size);
    if (__s == (void *)0x0) {
      return 0;
    }
  }
  else {
    __size = iVar2 * 0x990;
    __s = malloc(__size);
    if (__s == (void *)0x0) {
      return 0;
    }
  }
  memset(__s,0,__size);
  iVar2 = atapiReadCd(*(undefined4 *)(param_1 + 8),iVar2,*(undefined1 *)(param_1 + 0x10),
                      *(undefined1 *)(param_1 + 0x11),cVar1,__s);
  *(int *)(param_1 + 4) = iVar2;
  if (iVar2 != 0) {
    atapiRequestSense(0x12,auStack_34);
    return 0;
  }
  if (*(char *)(param_1 + 0x12) == '\0') {
    iVar2 = 0x930;
  }
  else {
    iVar2 = 0x990;
  }
  memcpy((void *)tmp_chunk._4_4_,__s,*(int *)(param_1 + 0xc) * iVar2);
  free(__s);
  *(undefined4 *)(param_1 + 0x14) = tmp_chunk._0_4_;
  return 0;
}
