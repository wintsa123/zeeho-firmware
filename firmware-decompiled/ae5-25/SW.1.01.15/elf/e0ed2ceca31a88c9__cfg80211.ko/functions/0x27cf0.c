// 功能：实现 cfg80211_rx_mgmt：处理相关业务逻辑；调用 software_udf、ieee80211_hdrlen、memcmp、nl80211_send_mgmt、__local_bh_enable_ip，操作全局量 LAB_00027d98，根据条件分支处理，包含循环遍历。
// 名称：cfg80211_rx_mgmt
// 地址：0x27cf0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

ushort cfg80211_rx_mgmt(int *param_1,undefined4 param_2,undefined4 param_3,ushort *param_4,
                       int param_5,undefined4 param_6)

{
  int *piVar1;
  code *pcVar2;
  ushort uVar3;
  int iVar4;
  ushort uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined4 local_50;
  ushort *local_4c;
  int iStack_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int *local_2c;

  iVar7 = *param_1;
  local_38 = param_2;
  local_34 = param_3;
  if (iVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(2,0x27db4);
    (*pcVar2)();
  }
  uVar8 = (uint)*param_4;
  uVar3 = *(ushort *)(*(int *)(iVar7 + 0x10) + param_1[1] * 4 + 2) >> ((uVar8 & 0xff) >> 4);
  uVar5 = uVar3 & 1;
  if ((uVar3 & 1) != 0) {
    iVar4 = ieee80211_hdrlen(uVar8);
    *(int *)(((uint)&local_50 & 0xffffe000) + 4) =
         *(int *)(((uint)&local_50 & 0xffffe000) + 4) + 0x200;
    piVar1 = param_1 + 6;
    piVar6 = (int *)*piVar1;
    if (piVar6 != piVar1) {
      local_30 = iVar7 + -0x140;
      local_2c = param_1;
      do {
        if ((((uint)*(ushort *)(piVar6 + 5) == (uVar8 & 0xfc)) && (piVar6[4] <= param_5 - iVar4)) &&
           (iVar7 = memcmp((void *)((int)piVar6 + 0x16),(void *)((int)param_4 + iVar4),piVar6[4]),
           iVar7 == 0)) {
          iStack_48 = param_5;
          local_44 = param_6;
          local_40 = 0x2080020;
          local_50 = local_34;
          local_4c = param_4;
          iVar7 = nl80211_send_mgmt(local_30,local_2c,piVar6[3],local_38);
          if (iVar7 == 0) {
            uVar5 = 1;
            goto LAB_00027d98;
          }
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != piVar1);
    }
    uVar5 = 0;
LAB_00027d98:
    __local_bh_enable_ip(0x27d98,0x200);
  }
  return uVar5;
}
