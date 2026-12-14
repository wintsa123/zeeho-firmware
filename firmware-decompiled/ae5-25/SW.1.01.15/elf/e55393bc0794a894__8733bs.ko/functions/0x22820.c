// 功能：实现 rtw_do_join：处理相关业务逻辑；调用 rtw_mi_update_iface_status、rtw_init_sitesurvey_parm、_rtw_memcpy、_rtw_queue_empty、__local_bh_enable_ip，使用字符串 "rtw_do_join"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_do_join
// 地址：0x22820
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_do_join(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_308 [4];
  undefined1 local_304;
  undefined1 local_303;
  undefined1 auStack_300 [324];
  short local_1bc;
  undefined4 local_1b8;

  iVar3 = param_1 + 0x18;
  *(int *)(((uint)auStack_308 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_308 & 0xffffe000) + 4) + 0x200;
  uVar4 = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0xb8) = 0xfffffffe;
  *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x80;
  rtw_mi_update_iface_status(iVar3,0x80);
  *(undefined4 *)(param_1 + 0x54) = uVar4;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  rtw_init_sitesurvey_parm(param_1,auStack_308);
  _rtw_memcpy(auStack_300,param_1 + 0x70,0x24);
  local_304 = 1;
  if (*(short *)(param_1 + 0x9a) != 0) {
    local_303 = 1;
    local_1b8 = 0;
    local_1bc = *(short *)(param_1 + 0x9a);
  }
  iVar2 = _rtw_queue_empty(param_1 + 0x60);
  if (iVar2 == 1) {
    __local_bh_enable_ip(0x228fa,0x200);
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xffffff7f;
    rtw_mi_update_iface_status(iVar3,0x80);
    if ((*(char *)(param_1 + 0x5d0) == '\0') || (iVar3 = rtw_to_roam(param_1), iVar3 != 0)) {
      cVar1 = _rtw_sitesurvey_condition_check("rtw_do_join",param_1,0);
      if ((byte)(cVar1 - 0xbU) < 2) {
        iVar3 = rtw_sitesurvey_cmd(param_1,auStack_308);
        if (iVar3 != 1) {
          *(undefined1 *)(param_1 + 0x1c) = 0;
        }
      }
      else {
        iVar3 = 0;
        *(undefined1 *)(param_1 + 0x1c) = 0;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x1c) = 0;
      iVar3 = 0;
    }
  }
  else {
    __local_bh_enable_ip(0x2289a,0x200);
    iVar2 = rtw_select_and_join_from_scanned_queue(iVar3);
    if (iVar2 == 1) {
      *(undefined1 *)(param_1 + 0x1c) = 0;
      mod_timer(param_1 + 0x4f0,jiffies + 0x28a);
      iVar3 = 1;
    }
    else if ((*(uint *)(param_1 + 0x18) & 0x20) == 0) {
      *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xffffff7f;
      rtw_mi_update_iface_status(iVar3,0x80);
      if ((*(char *)(param_1 + 0x5d0) == '\0') || (iVar3 = rtw_to_roam(param_1), iVar3 != 0)) {
        cVar1 = _rtw_sitesurvey_condition_check("rtw_do_join",param_1,0);
        if ((byte)(cVar1 - 0xbU) < 2) {
          iVar3 = rtw_sitesurvey_cmd(param_1,auStack_308);
          if (iVar3 != 1) {
            *(undefined1 *)(param_1 + 0x1c) = 0;
          }
        }
        else {
          iVar3 = 0;
          *(undefined1 *)(param_1 + 0x1c) = 0;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x1c) = 0;
        iVar3 = 0;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x18) = 0x40;
      rtw_mi_update_iface_status(iVar3);
      _rtw_memset(param_1 + 0x2ab1,0,0x24);
      _rtw_memcpy(param_1 + 0x2ab1,param_1 + 0x70,0x24);
      rtw_update_registrypriv_dev_network(param_1);
      rtw_generate_random_ibss(param_1 + 0x2aa9);
      iVar3 = rtw_create_ibss_cmd(param_1,0);
      if (iVar3 == 1) {
        *(undefined1 *)(param_1 + 0x1c) = 0;
        iVar3 = 1;
      }
      else {
        iVar3 = 0;
      }
    }
  }
  return iVar3;
}
