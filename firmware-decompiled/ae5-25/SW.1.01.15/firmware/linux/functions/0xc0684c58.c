// 功能：新建隧道netlink设备：重名检查、注册设备、生成随机参数、绑定设备并ip_tunnel_add加入hash。
// 名称：ip_tunnel_newlink
// 地址：0xc0684c58
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip_tunnel_newlink(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;

  iVar6 = *(int *)(DAT_c082e988 + *(int *)(param_1 + 0x500) * 4 + 8);
  if (*(char *)(param_1 + 0x508) == '\0') {
    iVar3 = ip_tunnel_find(iVar6,param_3,*(undefined2 *)(param_1 + 0x154));
  }
  else {
    iVar3 = *(int *)(iVar6 + 0x204);
  }
  if (iVar3 == 0) {
    *(undefined4 **)(param_1 + 0x490) = &DAT_c082e2c8;
    uVar1 = param_3[1];
    uVar2 = param_3[2];
    uVar4 = param_3[3];
    *(undefined4 *)(param_1 + 0x4b0) = *param_3;
    *(undefined4 *)(param_1 + 0x4b4) = uVar1;
    *(undefined4 *)(param_1 + 0x4b8) = uVar2;
    *(undefined4 *)(param_1 + 0x4bc) = uVar4;
    uVar1 = param_3[5];
    uVar2 = param_3[6];
    uVar4 = param_3[7];
    *(undefined4 *)(param_1 + 0x4c0) = param_3[4];
    *(undefined4 *)(param_1 + 0x4c4) = uVar1;
    *(undefined4 *)(param_1 + 0x4c8) = uVar2;
    *(undefined4 *)(param_1 + 0x4cc) = uVar4;
    uVar1 = param_3[9];
    uVar2 = param_3[10];
    uVar4 = param_3[0xb];
    *(undefined4 *)(param_1 + 0x4d0) = param_3[8];
    *(undefined4 *)(param_1 + 0x4d4) = uVar1;
    *(undefined4 *)(param_1 + 0x4d8) = uVar2;
    *(undefined4 *)(param_1 + 0x4dc) = uVar4;
    *(undefined4 *)(param_1 + 0x4e0) = param_3[0xc];
    iVar3 = register_netdevice(param_1);
    if (iVar3 == 0) {
      if ((*(short *)(param_1 + 0x154) == 1) && (*(int *)(param_2 + 4) == 0)) {
        pbVar5 = *(byte **)(param_1 + 0x1d8);
        *(undefined1 *)(param_1 + 0x17e) = 1;
        get_random_bytes(pbVar5,6);
        *pbVar5 = *pbVar5 & 0xfe | 2;
      }
      uVar1 = ip_tunnel_bind_dev(param_1);
      if (*(int *)(param_2 + 0x10) == 0) {
        *(undefined4 *)(param_1 + 0x150) = uVar1;
      }
      ip_tunnel_add(iVar6,param_1 + 0x480);
    }
  }
  else {
    iVar3 = -0x11;
  }
  return iVar3;
}
