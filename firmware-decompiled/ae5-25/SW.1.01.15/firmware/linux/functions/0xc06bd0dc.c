// 功能：查找或创建SIT隧道设备：校验名称，alloc_netdev_mqs分配net_device并由ipip6_tunnel_create注册。
// 名称：ipip6_tunnel_locate
// 地址：0xc06bd0dc
// 组件：Linux
// 反编译器：Ghidra 12.2

int ipip6_tunnel_locate(int param_1,char *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  undefined4 uStack_28;
  undefined2 uStack_24;

  uVar1 = *(uint *)(param_2 + 0x2c);
  uVar6 = *(uint *)(param_2 + 0x30);
  uVar7 = 0;
  uVar11 = 0;
  if (uVar6 != 0) {
    uVar11 = 2;
    uVar7 = (uVar6 ^ uVar6 >> 4) & 0xf;
  }
  if (uVar1 != 0) {
    uVar11 = uVar11 | 1;
    uVar7 = uVar7 ^ (uVar1 ^ uVar1 >> 4) & 0xf;
  }
  for (piVar9 = *(int **)(*(int *)(*(int *)(*(int *)(param_1 + 0x6c0) + 8) + uVar11 * 4 + 0xc4) +
                         uVar7 * 4); piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
    if (((piVar9[0x17] == *(int *)(param_2 + 0x2c)) && (piVar9[0x18] == *(int *)(param_2 + 0x30)))
       && (*(int *)(param_2 + 0x10) == piVar9[0x10])) {
      if (param_3 == 0) {
        return (int)piVar9;
      }
      return 0;
    }
  }
  if (param_3 != 0) {
    if (*param_2 == '\0') {
      uStack_28 = 0x25746973;
      uStack_24 = 100;
    }
    else {
      iVar2 = dev_valid_name(param_2);
      if (iVar2 == 0) {
        return 0;
      }
      strlcpy(&uStack_28,param_2,0x10);
    }
    iVar2 = alloc_netdev_mqs(0x8c,&uStack_28,0,0xc06bccf5,1,1);
    if (iVar2 != 0) {
      iVar10 = iVar2 + 0x480;
      uVar4 = *(undefined4 *)(param_2 + 4);
      uVar5 = *(undefined4 *)(param_2 + 8);
      uVar8 = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)(iVar2 + 0x4b0) = *(undefined4 *)param_2;
      *(undefined4 *)(iVar2 + 0x4b4) = uVar4;
      *(undefined4 *)(iVar2 + 0x4b8) = uVar5;
      *(undefined4 *)(iVar2 + 0x4bc) = uVar8;
      uVar4 = *(undefined4 *)(param_2 + 0x14);
      uVar5 = *(undefined4 *)(param_2 + 0x18);
      uVar8 = *(undefined4 *)(param_2 + 0x1c);
      *(undefined4 *)(iVar2 + 0x4c0) = *(undefined4 *)(param_2 + 0x10);
      *(undefined4 *)(iVar2 + 0x4c4) = uVar4;
      *(undefined4 *)(iVar2 + 0x4c8) = uVar5;
      *(undefined4 *)(iVar2 + 0x4cc) = uVar8;
      uVar4 = *(undefined4 *)(param_2 + 0x24);
      uVar5 = *(undefined4 *)(param_2 + 0x28);
      uVar8 = *(undefined4 *)(param_2 + 0x2c);
      *(undefined4 *)(iVar2 + 0x4d0) = *(undefined4 *)(param_2 + 0x20);
      *(undefined4 *)(iVar2 + 0x4d4) = uVar4;
      *(undefined4 *)(iVar2 + 0x4d8) = uVar5;
      *(undefined4 *)(iVar2 + 0x4dc) = uVar8;
      *(undefined4 *)(iVar2 + 0x4e0) = *(undefined4 *)(param_2 + 0x30);
      iVar3 = ipip6_tunnel_create(iVar2);
      if (iVar3 < 0) {
        iVar10 = 0;
        ipip6_dev_free(iVar2);
      }
      return iVar10;
    }
  }
  return 0;
}
