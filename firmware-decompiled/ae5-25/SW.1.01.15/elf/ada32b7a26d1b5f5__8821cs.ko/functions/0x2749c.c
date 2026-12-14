// 功能：实现 rtw_is_desired_network：检查条件或比较数据并返回判断结果；调用 rtw_get_ie、printk、rtw_get_wps_ie，使用字符串 "%s%sRTW: desired_encmode: %d, privacy: %d "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_is_desired_network
// 地址：0x2749c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_is_desired_network(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_20;
  undefined1 auStack_1c [4];

  if ((*(uint *)(param_1 + 0x18) & 0x100) == 0) {
    iVar4 = *(int *)(param_1 + 0x1e68);
    iVar5 = *(int *)(param_2 + 0xbd);
    bVar1 = false;
    if (*(char *)(param_1 + 0x2edb) == '\x01') {
      local_20 = 0;
      bVar2 = iVar5 == 0 || iVar4 != 1;
      if (*(int *)(param_1 + 0x1e64) == 7) {
        iVar3 = rtw_get_ie(param_2 + 0x101,0x30,&local_20,*(int *)(param_2 + 0xf1) + -0xc);
        if (iVar3 == 0) {
          bVar2 = bVar1;
        }
        else {
          bVar2 = local_20 != 0;
        }
      }
    }
    else {
      bVar2 = true;
    }
    if ((iVar5 == 0 && iVar4 != 1) && (bVar2 = bVar1, 3 < rtw_drv_log_level)) {
      printk("%s%sRTW: desired_encmode: %d, privacy: %d\n",&_LC0,&_LC0,iVar4,0);
    }
    if (((*(uint *)(param_1 + 0x18) & 0x20) != 0) &&
       (*(int *)(param_2 + 0xd5) != *(int *)(param_1 + 0x171))) {
      bVar2 = bVar1;
    }
  }
  else {
    iVar4 = rtw_get_wps_ie(param_2 + 0x101,*(int *)(param_2 + 0xf1) + -0xc,0,auStack_1c);
    bVar2 = iVar4 != 0;
  }
  return bVar2;
}
