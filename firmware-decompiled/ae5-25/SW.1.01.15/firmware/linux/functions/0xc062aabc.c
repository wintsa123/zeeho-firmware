// 功能：填充 ethtool_drvinfo：优先调用驱动 get_drvinfo，缺失时从 device driver 取名字/版本；再用 get_sset_count 填测试、统计和字符串集大小。
// 名称：ethtool_get_drvinfo
// 地址：0xc062aabc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ethtool_get_drvinfo(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_d8 [4];
  undefined4 uStack_d4;
  undefined1 auStack_d0 [96];
  undefined1 auStack_70 [76];
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;

  iVar4 = *(int *)(param_1 + 0x134);
  __memzero(&uStack_d4,0xc4);
  uStack_d4 = 3;
  if (*(code **)(iVar4 + 8) == (code *)0x0) {
    iVar1 = *(int *)(param_1 + 0x2c8);
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0x44) == 0)) {
      return 0xffffffa1;
    }
    iVar2 = *(int *)(iVar1 + 0x2c);
    if (iVar2 == 0) {
      iVar2 = *(int *)(iVar1 + 8);
    }
    strlcpy(auStack_70,iVar2,0x20);
    strlcpy(auStack_d0,**(undefined4 **)(*(int *)(param_1 + 0x2c8) + 0x44),0x20);
  }
  else {
    (**(code **)(iVar4 + 8))(param_1,&uStack_d4);
  }
  if (*(code **)(iVar4 + 0x70) != (code *)0x0) {
    iVar1 = (**(code **)(iVar4 + 0x70))(param_1,0);
    if (-1 < iVar1) {
      iStack_1c = iVar1;
    }
    iVar1 = (**(code **)(iVar4 + 0x70))(param_1,1);
    if (-1 < iVar1) {
      iStack_20 = iVar1;
    }
    iVar1 = (**(code **)(iVar4 + 0x70))(param_1,2);
    if (-1 < iVar1) {
      iStack_24 = iVar1;
    }
  }
  if ((*(code **)(iVar4 + 0xc) != (code *)0x0) &&
     (iVar1 = (**(code **)(iVar4 + 0xc))(param_1), 0 < iVar1)) {
    iStack_14 = iVar1;
  }
  if (*(code **)(iVar4 + 0x2c) != (code *)0x0) {
    uStack_18 = (**(code **)(iVar4 + 0x2c))(param_1);
  }
  uVar3 = *(uint *)(((uint)auStack_d8 & 0xffffe000) + 8);
  if (param_2 < 0xffffff3c && param_2 + 0xc4 <= uVar3) {
    uVar3 = 0;
  }
  if ((uVar3 == 0) && (iVar4 = arm_copy_to_user(param_2,&uStack_d4,0xc4), iVar4 == 0)) {
    return 0;
  }
  return 0xfffffff2;
}
