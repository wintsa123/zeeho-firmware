// 功能：getsockopt读取IPv6组播源过滤列表：定位组播组，取过滤模式与源计数，把源地址数组拷贝到用户缓冲并回写msf结构，处理ENODATA/EADDRNOTAVAIL等返回。
// 名称：ip6_mc_msfget
// 地址：0xc06b2ed4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip6_mc_msfget(int param_1,int *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined2 auStack_a0 [4];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;

  iVar5 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar5 = *(int *)(param_1 + 0x1c8);
  }
  if ((char)param_2[3] != -1) {
    return 0xffffffea;
  }
  iVar1 = ip6_mc_find_dev_rcu_constprop_0(param_2 + 3,*param_2);
  if (iVar1 == 0) {
    return 0xffffffed;
  }
  piVar2 = *(int **)(iVar5 + 0x50);
  if (piVar2 != (int *)0x0) {
    do {
      if ((piVar2[4] == *param_2) &&
         (((param_2[3] == *piVar2 && param_2[4] == piVar2[1]) && param_2[5] == piVar2[2]) &&
          param_2[6] == piVar2[3])) {
        param_2[0x21] = piVar2[6];
        iVar5 = piVar2[7];
        uVar6 = 0;
        if (iVar5 != 0) {
          uVar6 = *(uint *)(iVar5 + 4);
        }
        __local_bh_enable_ip(0xc06b2f58,0x200);
        uVar3 = param_2[0x22];
        param_2[0x22] = uVar6;
        if (uVar3 <= uVar6) {
          uVar6 = uVar3;
        }
        iVar1 = __put_user_4(param_4,*(int *)(((uint)auStack_a0 & 0xffffe000) + 8) + -1,
                             uVar6 * 0x80 + 0x8c);
        if (iVar1 == 0) {
          uVar3 = *(uint *)(((uint)auStack_a0 & 0xffffe000) + 8);
          if (param_3 < 0xffffff74 && param_3 + 0x8c <= uVar3) {
            uVar3 = 0;
          }
          if ((uVar3 == 0) && (iVar1 = arm_copy_to_user(param_3,param_2,0x8c), iVar1 == 0)) {
            if ((int)uVar6 < 1) {
              return 0;
            }
            param_3 = param_3 + 0x8c;
            uVar3 = 0;
            while( true ) {
              __memzero(auStack_a0,0x80);
              auStack_a0[0] = 10;
              uStack_98 = *(undefined4 *)(iVar5 + 8);
              uStack_94 = *(undefined4 *)(iVar5 + 0xc);
              uStack_90 = *(undefined4 *)(iVar5 + 0x10);
              uStack_8c = *(undefined4 *)(iVar5 + 0x14);
              uVar4 = *(uint *)(((uint)auStack_a0 & 0xffffe000) + 8);
              if (param_3 < 0xffffff80 && param_3 + 0x80 <= uVar4) {
                uVar4 = 0;
              }
              if ((uVar4 != 0) || (iVar1 = arm_copy_to_user(param_3,auStack_a0,0x80), iVar1 != 0))
              break;
              uVar3 = uVar3 + 1;
              iVar5 = iVar5 + 0x10;
              param_3 = param_3 + 0x80;
              if (uVar6 == uVar3) {
                return 0;
              }
            }
          }
        }
        return 0xfffffff2;
      }
      piVar2 = (int *)piVar2[5];
    } while (piVar2 != (int *)0x0);
  }
  __local_bh_enable_ip(0xc06b2f3c,0x200);
  return 0xffffff9d;
}
