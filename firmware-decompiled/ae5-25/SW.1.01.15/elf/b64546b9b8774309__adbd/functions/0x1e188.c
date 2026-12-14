// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001e15c、read、__errno_location、FUN_00016930、close，操作全局量 LAB_0001e1ae，根据条件分支处理，包含循环遍历。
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
