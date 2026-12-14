// 功能：检查xfrm bundle路径是否仍有效：验证每段dst/xfrm_state的MTU、过期与设备一致性，若变化则更新路径MTU并返回0/1。
// 名称：xfrm_bundle_ok
// 地址：0xc068a1ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_bundle_ok(uint param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;

  iVar2 = *(int *)(param_1 + 0x1c);
  if (*(short *)(iVar2 + 0x36) != 0) {
    iVar2 = (**(code **)(*(int *)(iVar2 + 0x10) + 0xc))(iVar2,*(undefined4 *)(param_1 + 0x108));
  }
  if ((iVar2 == 0) ||
     ((*(int *)(param_1 + 0xc) != 0 && (-1 < *(int *)(*(int *)(param_1 + 0xc) + 0x30) << 0x1f)))) {
    return 0;
  }
  uVar6 = *(ushort *)(param_1 + 0x30) & 0x100;
  if ((*(ushort *)(param_1 + 0x30) & 0x100) == 0) {
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = param_1;
    do {
      if (*(char *)(iVar2 + 0x84) != '\x02') {
        return 0;
      }
      if (*(int *)(uVar5 + 0xf4) != *(int *)(iVar2 + 0x78)) {
        return 0;
      }
      if ((0 < *(int *)(uVar5 + 0xec)) &&
         (*(int *)(uVar5 + 0xf8) != *(int *)(*(int *)(uVar5 + 0xe4) + 0x30))) {
        return 0;
      }
      iVar2 = (**(code **)(*(int *)(*(int *)(uVar5 + 8) + 0x10) + 0x14))();
      bVar7 = *(int *)(uVar5 + 0x100) != iVar2;
      if (bVar7) {
        *(int *)(uVar5 + 0x100) = iVar2;
      }
      iVar2 = *(int *)(uVar5 + 0xdc);
      if (bVar7) {
        uVar6 = uVar5;
      }
      if (*(short *)(iVar2 + 0x36) != 0) {
        iVar2 = (**(code **)(*(int *)(iVar2 + 0x10) + 0xc))(iVar2,*(undefined4 *)(uVar5 + 0x104));
      }
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = (**(code **)(*(int *)(*(int *)(uVar5 + 0xdc) + 0x10) + 0x14))();
      if (*(int *)(uVar5 + 0xfc) != iVar2) {
        *(int *)(uVar5 + 0xfc) = iVar2;
        uVar6 = uVar5;
      }
      uVar5 = *(uint *)(uVar5 + 8);
      iVar2 = *(int *)(uVar5 + 0x24);
    } while (iVar2 != 0);
    if (uVar6 != 0) {
      uVar5 = *(uint *)(uVar6 + 0x100);
      while( true ) {
        uVar3 = xfrm_state_mtu(*(undefined4 *)(uVar6 + 0x24),uVar5);
        uVar4 = *(uint *)(uVar6 + 0x14);
        uVar5 = *(uint *)(uVar6 + 0xfc);
        if (uVar3 <= *(uint *)(uVar6 + 0xfc)) {
          uVar5 = uVar3;
        }
        if (uVar4 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc068a2de);
          (*pcVar1)();
        }
        if ((int)(uVar4 << 0x1f) < 0) {
          uVar4 = (**(code **)(*(int *)(uVar6 + 0x10) + 0x18))(uVar6);
        }
        else {
          uVar4 = uVar4 & 0xfffffffc;
        }
        if (uVar4 != 0) {
          *(uint *)(uVar4 + 4) = uVar5;
        }
        if (uVar6 == param_1) break;
        uVar6 = *(uint *)(uVar6 + 0x50);
        *(uint *)(uVar6 + 0x100) = uVar5;
      }
    }
  }
  return 1;
}
