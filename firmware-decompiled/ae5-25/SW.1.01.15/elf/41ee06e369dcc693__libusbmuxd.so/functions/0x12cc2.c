// 功能：实现 usbmuxd_get_device_by_udid：查询、读取或获取所需数据；调用 usbmuxd_get_device_list、strcmp、strcpy、free，操作全局量 LAB_00012d04、LAB_00012cfa，根据条件分支处理，包含循环遍历。
// 名称：usbmuxd_get_device_by_udid
// 地址：0x12cc2
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

undefined4 usbmuxd_get_device_by_udid(char *param_1,int *param_2)

{
  void *__ptr;
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *__s2;
  void *local_24;

  local_24 = (void *)0x0;
  if (param_2 == (int *)0x0) {
    uVar4 = 0xffffffea;
  }
  else {
    iVar2 = usbmuxd_get_device_list(&local_24);
    __ptr = local_24;
    if (iVar2 < 0) {
      uVar4 = 0xffffffed;
    }
    else {
      pcVar1 = (char *)((int)local_24 + 8);
      do {
        __s2 = pcVar1;
        iVar2 = *(int *)(__s2 + -8);
        uVar4 = 0;
        if (iVar2 == 0) goto LAB_00012d04;
        if (param_1 == (char *)0x0) {
          iVar3 = *(int *)(__s2 + -4);
          *param_2 = iVar2;
          param_2[1] = iVar3;
          goto LAB_00012cfa;
        }
        iVar3 = strcmp(param_1,__s2);
        pcVar1 = __s2 + 0x34;
      } while (iVar3 != 0);
      iVar3 = *(int *)(__s2 + -4);
      *param_2 = iVar2;
      param_2[1] = iVar3;
LAB_00012cfa:
      uVar4 = 1;
      strcpy((char *)(param_2 + 2),__s2);
LAB_00012d04:
      free(__ptr);
    }
  }
  return uVar4;
}
