// 功能：按设备与 IPv6 地址查找 inet6_ifaddr，匹配地址内容并遵守租约/标志过滤条件后返回带引用的地址对象。
// 名称：ipv6_get_ifaddr
// 地址：0xc06a15bc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * ipv6_get_ifaddr(undefined4 param_1,uint *param_2,int param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_98 [128];

  uVar2 = *param_2;
  uVar5 = param_2[1];
  uVar7 = param_2[2];
  uVar6 = param_2[3];
  *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
  puVar4 = *(uint **)(&DAT_c084eb30 + ((uVar2 ^ uVar5 ^ uVar7 ^ uVar6) * 0x61c88647 >> 0x1c) * 4);
  if ((puVar4 != (uint *)0x0) && (puVar4 = puVar4 + -0x1b, puVar4 != (uint *)0x0)) {
    do {
      if ((((*param_2 == *puVar4 && param_2[1] == puVar4[1]) && puVar4[2] == param_2[2]) &&
           puVar4[3] == param_2[3]) &&
         ((param_3 == 0 || *(int *)puVar4[0x19] == param_3 ||
          ((*(ushort *)((int)puVar4 + 0x2a) & 0x30) == 0 && param_4 == 0)))) {
        puVar3 = puVar4 + 7;
        HintPreloadData(puVar3);
        do {
          ExclusiveAccess(puVar3);
          bVar1 = (bool)hasExclusiveAccess(puVar3);
        } while (!bVar1);
        *puVar3 = *puVar3 + 1;
        break;
      }
      puVar4 = (uint *)puVar4[0x1b];
    } while ((puVar4 != (uint *)0x0) && (puVar4 = puVar4 + -0x1b, puVar4 != (uint *)0x0));
  }
  __local_bh_enable_ip(0xc06a1668,0x200);
  return puVar4;
}
