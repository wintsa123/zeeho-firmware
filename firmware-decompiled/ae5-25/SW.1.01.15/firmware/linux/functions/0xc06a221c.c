// 功能：处理接口目的地址设置 ioctl：仅对 SIT 隧道设备有效，从用户态复制请求后构造 IPv6 隧道参数调用隧道 ioctl 设置目的地址，再按名称打开新建隧道设备。
// 名称：addrconf_set_dstaddr
// 地址：0xc06a221c
// 组件：Linux
// 反编译器：Ghidra 12.2

int addrconf_set_dstaddr(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [12];
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined1 auStack_74 [16];
  undefined1 *puStack_64;
  undefined1 auStack_54 [32];
  undefined1 uStack_34;
  undefined2 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;

  rtnl_lock();
  puVar6 = *(undefined1 **)(((uint)auStack_90 & 0xffffe000) + 8);
  puVar4 = (undefined1 *)(param_2 + 0x18);
  puVar5 = puVar4;
  if (param_2 < 0xffffffe8) {
    puVar5 = puVar4 + (-1 - (int)puVar6);
  }
  if (param_2 < 0xffffffe8 && puVar4 <= puVar6) {
    puVar6 = (undefined1 *)0x0;
  }
  if (puVar6 == (undefined1 *)0x0) {
    iVar1 = arm_copy_from_user(auStack_8c,param_2,0x18);
    puVar5 = auStack_8c;
    puVar4 = puVar5 + (0x18 - iVar1);
    if (iVar1 == 0) {
      iVar2 = __dev_get_by_index(param_1,uStack_78);
      if ((iVar2 == 0) || (*(short *)(iVar2 + 0x154) != 0x308)) {
        iVar2 = -0x13;
      }
      else {
        iVar7 = *(int *)(iVar2 + 0x130);
        iVar3 = __ipv6_addr_type(auStack_8c);
        if (iVar3 << 0x18 < 0) {
          __memzero(auStack_54,0x34);
          uStack_24 = uStack_80;
          uStack_34 = 0x45;
          uStack_2c = 0x2940;
          puStack_64 = auStack_54;
          iStack_28 = iVar1;
          if (*(int *)(iVar7 + 0x2c) == 0) {
            rtnl_unlock();
            return -0x5f;
          }
          uVar8 = *(undefined4 *)(((uint)auStack_90 & 0xffffe000) + 8);
          *(undefined4 *)(((uint)auStack_90 & 0xffffe000) + 8) = 0;
          DataSynchronizationBarrier(7);
          InstructionSynchronizationBarrier(0xf);
          iVar2 = (**(code **)(iVar7 + 0x2c))(iVar2,auStack_74,0x89f1);
          *(undefined4 *)(((uint)auStack_90 & 0xffffe000) + 8) = uVar8;
          DataSynchronizationBarrier(7);
          InstructionSynchronizationBarrier(0xf);
          if (iVar2 == 0) {
            iVar1 = __dev_get_by_name(param_1,auStack_54);
            iVar2 = -0x69;
            if (iVar1 != 0) {
              iVar2 = dev_open();
            }
          }
        }
        else {
          iVar2 = -99;
        }
      }
      goto LAB_c06a228c;
    }
  }
  else {
    puVar4 = auStack_8c;
    iVar1 = 0x18;
  }
  iVar2 = -0xe;
  __memzero(puVar4,iVar1,puVar5);
LAB_c06a228c:
  rtnl_unlock();
  return iVar2;
}
