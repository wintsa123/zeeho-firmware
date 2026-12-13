// 功能：功能未能确认；可见对 read、__errno_location 的调用。
// 名称：FUN_0001e188
// 地址：0x1e188
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001e188(int param_1,void *param_2)

{
  int __fd;
  ssize_t sVar1;
  int *piVar2;
  int iVar3;
  ushort local_141c [10];
  undefined1 auStack_1408 [5108];

  __fd = FUN_0001e15c(param_2,0);
  if (-1 < __fd) {
LAB_0001e1ae:
    do {
      sVar1 = read(__fd,local_141c,0x1400);
      if (sVar1 == -1) {
        piVar2 = __errno_location();
        iVar3 = *piVar2;
        if (iVar3 == 4) goto LAB_0001e1ae;
      }
      else {
        if (-1 < sVar1) {
          if (sVar1 == 0) break;
          auStack_1408[local_141c[0]] = 0;
          FUN_00016930(param_1,local_141c,local_141c[0] + 0x14);
          goto LAB_0001e1ae;
        }
        piVar2 = __errno_location();
        iVar3 = *piVar2;
      }
    } while (iVar3 == 0xb || iVar3 == 4);
  }
  close(param_1);
  free(param_2);
  return;
}
