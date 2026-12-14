// 功能：设置网卡通道数：拷贝 ethtool_channels 并调用驱动 get_channels 取当前配置，校验请求值不超过上限后调用 set_channels。
// 名称：ethtool_set_channels
// 地址：0xc062b0ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ethtool_set_channels(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint *puVar6;
  uint uVar7;
  undefined1 auStack_60 [20];
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;

  puVar5 = auStack_60;
  mmioset(&uStack_38,0,0x20);
  uStack_3c = 0x3c;
  if ((*(int *)(*(int *)(param_1 + 0x134) + 0x98) == 0) ||
     (*(int *)(*(int *)(param_1 + 0x134) + 0x94) == 0)) {
    return 0xffffffa1;
  }
  uVar4 = *(uint *)(((uint)auStack_60 & 0xffffe000) + 8);
  if (param_2 < 0xffffffdc && param_2 + 0x24 <= uVar4) {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    iVar1 = arm_copy_from_user(auStack_60,param_2,0x24);
    puVar5 = (undefined1 *)((int)&uStack_3c - iVar1);
    if (iVar1 == 0) {
      (**(code **)(*(int *)(param_1 + 0x134) + 0x94))(param_1,&uStack_3c);
      if ((((uStack_38 < uStack_4c) || (uStack_34 < uStack_48)) || (uStack_2c < uStack_40)) ||
         (uStack_30 < uStack_44)) {
        return 0xffffffea;
      }
      iVar1 = *(int *)(param_1 + 0x134);
      if ((((*(uint *)(param_1 + 0x144) & 0x2000000) != 0) &&
          (*(code **)(iVar1 + 0x88) != (code *)0x0)) && (*(int *)(iVar1 + 0x8c) != 0)) {
        uVar4 = (**(code **)(iVar1 + 0x88))(param_1);
        if ((uVar4 != 0) && (uVar4 >> 0x1e == 0)) {
          uVar7 = 0;
          puVar3 = (uint *)__kmalloc(uVar4 * 4,0x24280c0);
          if (puVar3 != (uint *)0x0) {
            iVar1 = (**(code **)(*(int *)(param_1 + 0x134) + 0x8c))(param_1,puVar3,0,0);
            if (iVar1 == 0) {
              puVar6 = puVar3 + uVar4;
              do {
                puVar6 = puVar6 + -1;
                if (uVar7 < *puVar6) {
                  uVar7 = *puVar6;
                }
              } while (puVar3 != puVar6);
              kfree(puVar3);
              if (uStack_40 + uStack_4c <= uVar7) {
                return 0xffffffea;
              }
            }
            else {
              kfree(puVar3);
            }
          }
        }
        iVar1 = *(int *)(param_1 + 0x134);
      }
      uVar2 = (**(code **)(iVar1 + 0x98))(param_1,auStack_60);
      return uVar2;
    }
  }
  else {
    iVar1 = 0x24;
  }
  __memzero(puVar5,iVar1);
  return 0xfffffff2;
}
