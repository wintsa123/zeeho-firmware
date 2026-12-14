// 功能：查找 IPv4 UDP 套接字：先用本地端口散列扫描主桶，候选较多时尝试本地地址/端口二级桶与通配桶，最后退化为完整桶链表；按分值选优并处理 reuseport 与随机同分。
// 名称：__udp4_lib_lookup
// 地址：0xc0673a4c
// 组件：Linux
// 反编译器：Ghidra 12.2

int __udp4_lib_lookup(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     ushort param_5,undefined4 param_6,int *param_7,undefined4 param_8)

{
  ulonglong uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uStack_3c;

  uVar2 = param_5 << 8 | param_5 >> 8;
  uVar7 = param_7[2];
  iVar8 = *param_7;
  uVar6 = *(int *)(param_1 + 8) + (uint)uVar2 & uVar7;
  iVar9 = iVar8 + uVar6 * 8;
  iVar5 = *(int *)(iVar9 + 4);
  if (10 < iVar5) {
    uVar3 = udp4_portaddr_hash(param_1,param_4);
    uVar7 = uVar7 & uVar3;
    iVar4 = param_7[1] + uVar7 * 8;
    if (*(int *)(iVar4 + 4) <= iVar5) {
      iVar5 = udp4_lib_lookup2(param_1,param_2,param_3,param_4,uVar2,param_6,iVar4,param_8);
      if (iVar5 != 0) {
        return iVar5;
      }
      uVar3 = udp4_portaddr_hash(param_1,0,uVar2);
      if (uVar7 == (param_7[2] & uVar3)) {
        return 0;
      }
      if (*(int *)(param_7[1] + (param_7[2] & uVar3) * 8 + 4) <= *(int *)(iVar9 + 4)) {
        iVar5 = udp4_lib_lookup2(param_1,param_2,param_3,param_4);
        return iVar5;
      }
    }
  }
  iVar5 = *(int *)(iVar8 + uVar6 * 8);
  if ((iVar5 == 0) || (iVar5 = iVar5 + -0x54, iVar5 == 0)) {
    return 0;
  }
  uVar6 = 0;
  uVar7 = 0;
  iVar9 = 0;
  iVar8 = 0;
  uStack_3c = 0;
  while( true ) {
    iVar4 = compute_score_constprop_0(iVar5,param_2,param_3,param_4,uVar2,param_6);
    uVar3 = uVar7;
    if (iVar4 != iVar9) {
      uVar3 = 0;
    }
    if (iVar9 < iVar4) {
      uVar7 = (*(byte *)(iVar5 + 0x13) & 0x1f) >> 4;
      iVar8 = iVar5;
      iVar9 = iVar4;
      if ((int)((uint)*(byte *)(iVar5 + 0x13) << 0x1b) < 0) {
        uVar7 = 1;
        uStack_3c = 1;
        uVar6 = udp_ehashfn(param_1,param_4,uVar2,param_2,param_3);
        iVar8 = reuseport_select_sock(iVar5,uVar6,param_8,8);
        if (iVar8 != 0) {
          return iVar8;
        }
        iVar8 = iVar5;
      }
    }
    else if (uVar3 != 0) {
      uVar7 = 1;
      uStack_3c = uStack_3c + 1;
      uVar1 = (ulonglong)uVar6;
      uVar6 = uVar6 * 0x19660d + 0x3c6ef35f;
      if ((int)(uStack_3c * uVar1 >> 0x20) == 0) {
        iVar8 = iVar5;
      }
    }
    if (*(int *)(iVar5 + 0x54) == 0) break;
    iVar5 = *(int *)(iVar5 + 0x54) + -0x54;
    if (iVar5 == 0) {
      return iVar8;
    }
  }
  return iVar8;
}
