// 功能：raw 读主实现：校验范围与 read 回调，处理分页后调用 bus read 读取原始数据。
// 名称：_regmap_raw_read
// 地址：0xc058d7e4
// 组件：Linux
// 反编译器：Ghidra 12.2

int _regmap_raw_read(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uStack_1c;

  iVar2 = *(int *)(param_1 + 0x48);
  uStack_1c = param_2;
  if (iVar2 == 0) {
    warn_slowpath_null("drivers/base/regmap/regmap.c",0x900);
    iVar2 = *(int *)(param_1 + 0x48);
    if (iVar2 == 0) {
      return -0x16;
    }
  }
  if (*(int *)(iVar2 + 0x18) == 0) {
    return -0x16;
  }
  for (iVar2 = *(int *)(param_1 + 0x124); iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
    while (*(uint *)(iVar2 + 0x14) <= uStack_1c) {
      if (uStack_1c <= *(uint *)(iVar2 + 0x18)) {
        uVar3 = __udivsi3(param_4,*(undefined4 *)(param_1 + 0x30));
        iVar2 = _regmap_select_page(param_1,&uStack_1c,iVar2,uVar3);
        if (iVar2 != 0) {
          return iVar2;
        }
        goto LAB_c058d81c;
      }
      iVar2 = *(int *)(iVar2 + 4);
      if (iVar2 == 0) goto LAB_c058d81c;
    }
  }
LAB_c058d81c:
  (**(code **)(param_1 + 0x38))
            (*(undefined4 *)(param_1 + 0x20),uStack_1c,*(undefined4 *)(param_1 + 0xd8));
  uVar7 = *(uint *)(param_1 + 0xd0);
  iVar2 = *(int *)(param_1 + 0x28);
  iVar4 = *(int *)(param_1 + 0x20);
  if (((uVar7 != 0) && (iVar4 != 0)) && (0 < iVar2)) {
    pbVar6 = (byte *)(iVar4 + -1);
    uVar5 = 0;
    do {
      pbVar6 = pbVar6 + 1;
      uVar1 = uVar5 & 0xff;
      uVar5 = uVar5 + 8;
      *pbVar6 = (byte)(uVar7 >> uVar1) | *pbVar6;
    } while ((byte *)(iVar2 + -1 + iVar4) != pbVar6);
    iVar4 = *(int *)(param_1 + 0x20);
    iVar2 = *(int *)(param_1 + 0x28);
  }
  iVar2 = (**(code **)(*(int *)(param_1 + 0x48) + 0x18))
                    (*(undefined4 *)(param_1 + 0x4c),iVar4,*(int *)(param_1 + 0x2c) + iVar2,param_3,
                     param_4);
  return iVar2;
}
