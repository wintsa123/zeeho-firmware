// 功能：实现 rtnl_tc_str2handle：解析输入并执行相应处理流程；调用 strcasecmp、strtoul、strchr、FUN_00029690、memcpy，使用字符串 "root"，并访问全局量 LAB_000298c0，根据条件分支处理。
// 名称：rtnl_tc_str2handle
// 地址：0x29858
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_tc_str2handle(char *param_1,ulong *param_2)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  char *local_58;
  ulong local_54;
  char *local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iVar2 = strcasecmp(param_1,"root");
  if (iVar2 == 0) {
    *param_2 = 0xffffffff;
    return 0;
  }
  iVar2 = strcasecmp(param_1,"none");
  if (iVar2 == 0) {
    *param_2 = 0;
    return 0;
  }
  iVar2 = strcasecmp(param_1,"ingress");
  if (iVar2 == 0) {
    *param_2 = 0xfffffff1;
    return 0;
  }
  uVar3 = strtoul(param_1,&local_58,0x10);
  local_54 = uVar3;
  if (param_1 == local_58) {
    cVar1 = *param_1;
    goto LAB_000298c0;
  }
  cVar1 = *local_58;
  if (cVar1 == ':') {
    if ((uVar3 & 0xffff0000) == 0) goto LAB_0002992c;
LAB_0002996e:
    iVar2 = -8;
  }
  else {
    do {
      if (cVar1 == '\0') {
        *param_2 = local_54;
        return 0;
      }
LAB_000298c0:
      if (cVar1 != ':') {
        uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_50 = (char *)0x0;
        local_1c = 0;
        local_4c = 0;
        local_3c = 0;
        local_34 = 0;
        local_2c = 0;
        local_24 = 0;
        uStack_18 = 0;
        uStack_38 = uStack_48;
        uStack_30 = uStack_48;
        uStack_28 = uStack_48;
        uStack_20 = uStack_48;
        uStack_14 = uStack_48;
        local_58 = strchr(param_1,0x3a);
        if (local_58 == (char *)0x0) {
          iVar2 = FUN_00029690(param_1,param_2);
          return iVar2;
        }
        if (0x3f < (uint)((int)local_58 - (int)param_1)) {
          return -7;
        }
        memcpy(&local_50,param_1,(int)local_58 - (int)param_1);
        iVar2 = FUN_00029690(&local_50,&local_54);
        if (iVar2 < 0) {
          return iVar2;
        }
        if ((short)local_54 != 0) {
          return -7;
        }
        if (local_58[1] == '\0') {
          return -7;
        }
        goto LAB_00029936;
      }
      uVar3 = 0;
      local_54 = 0;
      cVar1 = *local_58;
    } while (cVar1 != ':');
LAB_0002992c:
    local_54 = uVar3 << 0x10;
    if (local_58[1] != '\0') {
LAB_00029936:
      uVar3 = strtoul(local_58 + 1,&local_50,0x10);
      if ((uVar3 & 0xffff0000) != 0) goto LAB_0002996e;
      if (*local_50 != '\0') {
        return -7;
      }
      local_54 = uVar3 | local_54;
    }
    iVar2 = 0;
    *param_2 = local_54;
  }
  return iVar2;
}
