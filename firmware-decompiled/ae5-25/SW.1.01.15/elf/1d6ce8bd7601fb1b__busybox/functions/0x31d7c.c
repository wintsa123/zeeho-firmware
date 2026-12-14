// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_0009c2be、FUN_0009c2f6、FUN_00081074、FUN_0008603c，操作全局量 DAT_000d9a98、LAB_00031dc6，根据条件分支处理，返回处理结果。
// 名称：FUN_00031d7c
// 地址：0x31d7c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 * FUN_00031d7c(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_80 [16];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  uint local_60;
  uint uStack_5c;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 uStack_1c;

  puVar2 = (undefined4 *)FUN_000976be(0x58);
  *puVar2 = param_2;
  puVar2[1] = param_1;
  if (param_3 == 0 && (DAT_000d9a98 & 0x800000) == 0) {
    iVar3 = FUN_0009c2be(param_1,auStack_80);
    if (iVar3 == 0) {
      puVar2[4] = local_70;
      goto LAB_00031dc6;
    }
  }
  else {
    iVar3 = FUN_0009c2f6();
    if (iVar3 == 0) {
      puVar2[5] = local_70;
LAB_00031dc6:
      puVar2[6] = local_70;
      puVar2[8] = local_50;
      puVar2[9] = uStack_4c;
      puVar2[10] = local_30;
      uVar1 = DAT_000d9a98;
      if ((int)(DAT_000d9a98 << 0xd) < 0) {
        puVar2[10] = local_38;
      }
      if ((int)(uVar1 << 0xf) < 0) {
        puVar2[10] = local_28;
      }
      puVar2[0xc] = local_20;
      puVar2[0xd] = uStack_1c;
      puVar2[0xe] = local_40;
      puVar2[0xf] = uStack_3c;
      puVar2[0x10] = local_6c;
      puVar2[0x11] = local_68;
      puVar2[0x12] = local_64;
      puVar2[0x13] = uStack_5c & 0xfffff000 | local_60 >> 8 & 0xfff;
      puVar2[0x14] = local_60 & 0xff | local_60 >> 0xc & 0xffffff00 | uStack_5c << 0x14;
      return puVar2;
    }
  }
  FUN_00081074(param_1);
  DAT_000d922c = 1;
  FUN_0008603c(puVar2);
  return (undefined4 *)0x0;
}
