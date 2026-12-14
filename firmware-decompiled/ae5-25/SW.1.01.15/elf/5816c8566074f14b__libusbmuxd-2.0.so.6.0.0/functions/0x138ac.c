// 功能：实现 usbmuxd_get_device_by_udid：查询、读取或获取所需数据；调用 usbmuxd_get_device_list、stpncpy、memcpy、strcmp、usbmuxd_device_list_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：usbmuxd_get_device_by_udid
// 地址：0x138ac
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 usbmuxd_get_device_by_udid(char *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  int *local_1c;

  local_1c = (int *)0x0;
  if (param_2 == (int *)0x0) {
    uVar5 = 0xffffffea;
  }
  else {
    iVar2 = usbmuxd_get_device_list(&local_1c);
    if (iVar2 < 0) {
      uVar5 = 0xffffffed;
    }
    else {
      piVar4 = local_1c;
      if (*local_1c == 0) {
        uVar5 = 0;
      }
      else {
        do {
          if (param_1 == (char *)0x0) {
            iVar2 = piVar4[0xd];
joined_r0x000138e0:
            if (iVar2 == 1) {
              iVar2 = piVar4[1];
              uVar5 = 1;
              *param_2 = *piVar4;
              param_2[1] = iVar2;
              pcVar3 = stpncpy((char *)(param_2 + 2),(char *)(piVar4 + 2),0x2b);
              *pcVar3 = '\0';
              param_2[0xd] = piVar4[0xd];
              memcpy(param_2 + 0xe,piVar4 + 0xe,200);
              *(char *)(param_2 + 0x40) = (char)piVar4[0x40];
              break;
            }
          }
          else {
            iVar2 = strcmp(param_1,(char *)(piVar4 + 2));
            if (iVar2 == 0) {
              iVar2 = piVar4[0xd];
              goto joined_r0x000138e0;
            }
          }
          piVar1 = piVar4 + 0x41;
          piVar4 = piVar4 + 0x41;
          uVar5 = 0;
        } while (*piVar1 != 0);
      }
      usbmuxd_device_list_free(&local_1c);
    }
  }
  return uVar5;
}
