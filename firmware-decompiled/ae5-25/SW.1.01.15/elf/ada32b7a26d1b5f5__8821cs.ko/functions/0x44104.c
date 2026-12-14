// 功能：实现 LPS_Enter：处理相关业务逻辑；调用 rtw_btcoex_IsBtControlLps、rtw_mi_get_assoc_if_num、PS_RDY_CHECK、sprintf、rtw_set_ps_mode，使用字符串 "WIFI-%s"，根据条件分支处理，读写参数对象字段。
// 名称：LPS_Enter
// 地址：0x44104
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void LPS_Enter(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  char local_38 [36];

  iVar2 = *(int *)(param_1 + 0x14);
  local_38[0] = '\0';
  local_38[1] = '\0';
  local_38[2] = '\0';
  local_38[3] = '\0';
  local_38[4] = '\0';
  local_38[5] = '\0';
  local_38[6] = '\0';
  local_38[7] = '\0';
  local_38[8] = '\0';
  local_38[9] = '\0';
  local_38[10] = '\0';
  local_38[0xb] = '\0';
  local_38[0xc] = '\0';
  local_38[0xd] = '\0';
  local_38[0xe] = '\0';
  local_38[0xf] = '\0';
  local_38[0x10] = '\0';
  local_38[0x11] = '\0';
  local_38[0x12] = '\0';
  local_38[0x13] = '\0';
  local_38[0x14] = '\0';
  local_38[0x15] = '\0';
  local_38[0x16] = '\0';
  local_38[0x17] = '\0';
  local_38[0x18] = '\0';
  local_38[0x19] = '\0';
  local_38[0x1a] = '\0';
  local_38[0x1b] = '\0';
  local_38[0x1c] = '\0';
  local_38[0x1d] = '\0';
  local_38[0x1e] = '\0';
  local_38[0x1f] = '\0';
  if (((((*(char *)(*(int *)(param_1 + 0x4558) + 0x35) != '\0') &&
        (iVar1 = rtw_btcoex_IsBtControlLps(), iVar1 != 1)) &&
       (iVar1 = rtw_mi_get_assoc_if_num(param_1), iVar1 == 1)) &&
      ((*(char *)(param_1 + 0x47db) == '\0' &&
       ((*(char *)(iVar2 + 0x108) == '\0' ||
        (iVar1 = PS_RDY_CHECK(*(undefined4 *)(iVar2 + 0x104)), iVar1 != 0)))))) &&
     ((*(int *)(param_1 + 0x450c) != 2 && (*(char *)(iVar2 + 0xbea) != '\0')))) {
    if (*(byte *)(iVar2 + 0xbeb) < 2) {
      *(byte *)(iVar2 + 0xbeb) = *(byte *)(iVar2 + 0xbeb) + 1;
    }
    else if (*(char *)(iVar2 + 0xb91) == '\0') {
      sprintf(local_38,"WIFI-%s",param_2);
      *(undefined1 *)(iVar2 + 0xbbc) = 1;
      rtw_set_ps_mode(param_1,*(undefined1 *)(iVar2 + 0xbec),*(undefined1 *)(param_1 + 0x2aea),0,
                      local_38);
    }
  }
  return;
}
