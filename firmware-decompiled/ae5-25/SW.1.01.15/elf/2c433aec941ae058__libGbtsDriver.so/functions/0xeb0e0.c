// 功能：QCA6125 补丁 0x25a60，将通道信息与两路关联对象的查询值组装成 16 字节报告，通过 0x13ce8 槽提交。
// 名称：FUN_000eb0e0
// 地址：0xeb0e0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x25a60 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000eb0e0(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined2 param_6)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_4c;
  undefined4 uStack_38;
  byte abStack_34 [8];
  int iStack_2c;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  iStack_4c = *_DAT_00025b68;
  uVar6 = 0;
  iVar7 = 0;
  uStack_38 = *(undefined4 *)(_DAT_00025b6c + 4);
  abStack_34[4] = 0;
  abStack_34[5] = 0;
  abStack_34[6] = 0;
  abStack_34[7] = 0;
  abStack_34[0] = 0;
  abStack_34[1] = 0;
  abStack_34[2] = 0;
  abStack_34[3] = 0;
  iStack_2c = iStack_4c;
  uStack_24 = param_1;
  uStack_20 = param_2;
  uStack_1c = param_3;
  uStack_18 = param_4;
  if (param_2 < 0x17) {
    if (((char)_DAT_00025b54[6] == '\0') ||
       (((*(char *)((int)_DAT_00025b54 + 0xd) == '\0' || (*_DAT_00025b54 != param_2)) &&
        (((char)_DAT_00025b54[7] == '\0' || (_DAT_00025b54[1] != param_2)))))) {
      iStack_58 = *(int *)(_DAT_00025f80 + param_2 * 8);
      if ((iStack_58 != 0) && ((*(uint *)(iStack_58 + 0x300) & 0xfffffff) >> 0x1a != 0)) {
        uStack_68 = 0;
        uStack_64 = 0;
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_68 = (*(code *)*_DAT_00025afc)();
        uStack_64 = CONCAT13(uStack_64._3_1_,0x20300c);
        uStack_38 = CONCAT22(uStack_38._2_2_,0xffff);
        do {
          iVar5 = *(int *)(_DAT_00025f84 + uVar6 * 4);
          if ((iVar5 != 0) && (*(int *)(iVar5 + 8) != 0)) {
            iVar5 = *(int *)(iVar5 + 0x14);
            bVar1 = false;
            if (*(int *)(iVar5 + 0x300) << 5 < 0) {
              iVar7 = 0;
joined_r0x00025c5c:
              if (iVar5 == iStack_58) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
            }
            else if (*(int *)(iVar5 + 0x300) << 4 < 0) {
              iVar7 = 1;
              goto joined_r0x00025c5c;
            }
            bVar2 = *(byte *)(iVar5 + 0x1f2);
            abStack_34[iVar7 + -4] = bVar2;
            abStack_34[iVar7 + 4] =
                 (byte)((*(byte *)((uint)bVar2 * 0x10 + _DAT_00025f88 + 4) & 0x1f) >> 4);
            if (bVar1) {
              abStack_34[iVar7] = (byte)param_1;
            }
            else {
              bVar2 = (*(code *)*_DAT_00025f78)();
              abStack_34[iVar7] = bVar2;
            }
          }
          uVar6 = uVar6 + 1 & 0xff;
        } while (uVar6 < 2);
        uStack_60._0_3_ = CONCAT12((char)uStack_1c,(ushort)uStack_38 << 8 | (ushort)uStack_38 >> 8);
        uStack_60 = CONCAT13(abStack_34[5] << 1 | abStack_34[4],(undefined3)uStack_60);
        uStack_5c._0_2_ = CONCAT11((char)uStack_18,abStack_34[1] << 1 | abStack_34[0]);
        uStack_5c = CONCAT22(param_6,(undefined2)uStack_5c);
        (*(code *)*_DAT_00025f7c)(0x80,&uStack_68,0x10);
      }
    }
    else {
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_68 = (*(code *)*_DAT_00025afc)();
      uStack_64 = CONCAT13(uStack_64._3_1_,0x20300c);
      do {
        uVar3 = (uint)_DAT_00025b54[uVar6];
        if (uVar3 == 0) {
          uVar3 = 0xff;
        }
        uVar4 = uVar3 & 0xff;
        abStack_34[uVar6 - 4] = (byte)uVar3;
        if (uVar4 == 0xff) {
          abStack_34[uVar6 + 4] = 0;
        }
        else {
          abStack_34[uVar6 + 4] = (byte)((*(byte *)(uVar4 * 0x10 + _DAT_00025b70 + 4) & 0xf) >> 3);
        }
        if (uVar4 == param_2) {
          abStack_34[uVar6] = (byte)param_1;
        }
        else {
          bVar2 = (*(code *)*_DAT_00025f78)(*(undefined4 *)(_DAT_00025f74 + uVar6 * 0x28));
          abStack_34[uVar6] = bVar2;
        }
        uVar6 = uVar6 + 1 & 0xff;
      } while (uVar6 < 2);
      uStack_60._0_3_ = CONCAT12((char)uStack_1c,(ushort)uStack_38 << 8 | (ushort)uStack_38 >> 8);
      uStack_60 = CONCAT13(abStack_34[5] << 1 | abStack_34[4],(undefined3)uStack_60);
      uStack_5c._0_2_ = CONCAT11((char)uStack_18,abStack_34[1] << 1 | abStack_34[0]);
      uStack_5c = CONCAT22(param_6,(undefined2)uStack_5c);
      (*(code *)*_DAT_00025f7c)(0x80,&uStack_68,0x10);
    }
  }
  if (iStack_2c != iStack_4c) {
    func_0x00055410();
  }
  return;
}
