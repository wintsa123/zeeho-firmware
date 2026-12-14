// 功能：实现 sdio_align_size：检查条件或比较数据并返回判断结果；调用 mmc_align_data_size、__aeabi_uidivmod、__aeabi_uidiv，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sdio_align_size
// 地址：0x18fcc
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

uint sdio_align_size(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;

  uVar1 = mmc_align_data_size(*param_1);
  piVar6 = (int *)*param_1;
  if (piVar6[0x54] << 0x1e < 0) {
    uVar5 = param_1[0x55];
  }
  else {
    uVar5 = param_1[0x54];
  }
  uVar3 = *(uint *)(*piVar6 + 0x18c);
  if (uVar5 <= *(uint *)(*piVar6 + 0x18c)) {
    uVar3 = uVar5;
  }
  if (piVar6[0x54] << 0x17 < 0) {
    if (0x1fe < uVar3) {
      uVar3 = 0x1ff;
    }
  }
  else if (0x1ff < uVar3) {
    uVar3 = 0x200;
  }
  uVar5 = uVar1;
  if (uVar3 < uVar1) {
    if ((int)((uint)*(byte *)(piVar6 + 0xba) << 0x1f) < 0) {
      iVar7 = param_1[0x55];
      __aeabi_uidivmod(uVar1,iVar7);
      if (extraout_r1 != 0) {
        iVar2 = __aeabi_uidiv(iVar7 + -1 + uVar1,iVar7);
        uVar5 = mmc_align_data_size(piVar6,iVar7 * iVar2);
        uVar8 = param_1[0x55];
        __aeabi_uidivmod(uVar5,uVar8);
        if (extraout_r1_00 != 0) {
          __aeabi_uidivmod(uVar1,uVar8);
          uVar5 = mmc_align_data_size(*param_1);
          iVar7 = ((int *)*param_1)[0x54];
          uVar3 = *(uint *)(*(int *)*param_1 + 0x18c);
          if (iVar7 << 0x1e < 0) {
            uVar4 = param_1[0x55];
          }
          else {
            uVar4 = param_1[0x54];
          }
          if (uVar4 <= uVar3) {
            uVar3 = uVar4;
          }
          if (iVar7 << 0x17 < 0) {
            if (0x1fe < uVar3) {
              uVar3 = 0x1ff;
            }
          }
          else if (0x1ff < uVar3) {
            uVar3 = 0x200;
          }
          if (uVar3 < uVar5) {
            return param_2;
          }
          iVar2 = param_1[0x55];
          iVar7 = __aeabi_uidiv(uVar1,iVar2);
          uVar5 = iVar2 * iVar7 + uVar5;
        }
      }
    }
    else {
      uVar1 = mmc_align_data_size(piVar6);
      piVar6 = (int *)*param_1;
      if (piVar6[0x54] << 0x1e < 0) {
        uVar5 = param_1[0x55];
      }
      else {
        uVar5 = param_1[0x54];
      }
      uVar3 = *(uint *)(*piVar6 + 0x18c);
      if (uVar5 <= *(uint *)(*piVar6 + 0x18c)) {
        uVar3 = uVar5;
      }
      if (piVar6[0x54] << 0x17 < 0) {
        if (0x1fe < uVar3) {
          uVar3 = 0x1ff;
        }
      }
      else if (0x1ff < uVar3) {
        uVar3 = 0x200;
      }
      if (uVar1 != uVar3) {
        return param_2;
      }
      uVar9 = __aeabi_uidivmod(param_2,uVar1);
      iVar7 = 0;
      if ((int)((ulonglong)uVar9 >> 0x20) != 0) {
        iVar7 = mmc_align_data_size(piVar6);
      }
      uVar5 = uVar1 * (int)uVar9 + iVar7;
    }
  }
  return uVar5;
}
