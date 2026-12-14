// 功能：实现 spp_socket_write：设置、写入或发送数据；调用 write、usleep、__stack_chk_fail，操作全局量 LAB_000272e0、LAB_000272c2，根据条件分支处理，包含循环遍历。
// 名称：spp_socket_write
// 地址：0x2723c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* spp_socket_write(BTAddr_*, unsigned int, void*, int) */

void spp_socket_write(BTAddr_ *param_1,uint param_2,void *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int __fd;
  char *pcVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = 0;
  if (param_2 != 0) {
    iVar2 = param_4;
  }
  if (((param_2 != 0 && param_4 != 0) && -1 < iVar2) &&
     (param_1 != (BTAddr_ *)0x0 && param_3 != (void *)0x0)) {
    iVar2 = 0;
    pcVar3 = spp_device + 8;
    do {
      if ((*pcVar3 != '\0') && (param_2 == 0xffffffff || param_2 == *(uint *)(pcVar3 + -8))) {
        __fd = *(int *)(spp_device + iVar2 * 0x104 + 4);
        if (-1 < __fd) goto LAB_000272e0;
        iVar4 = 0x14;
        goto LAB_000272c2;
      }
      iVar2 = iVar2 + 1;
      pcVar3 = pcVar3 + 0x104;
    } while (iVar2 != 8);
    __fd = -1;
  }
  else {
    __fd = -2;
  }
  goto LAB_00027298;
LAB_000272e0:
  if (iVar1 == __stack_chk_guard) {
    write(__fd,param_3,param_4);
    return;
  }
  goto LAB_000272fe;
  while (iVar4 = iVar4 + -1, iVar4 != 0) {
LAB_000272c2:
    usleep(100000);
    __fd = *(int *)(spp_device + iVar2 * 0x104 + 4);
    if (-1 < __fd) goto LAB_000272e0;
  }
  __fd = 0;
LAB_00027298:
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_000272fe:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(__fd);
}
