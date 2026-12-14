// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014434，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011abc
// 地址：0x11abc
// 组件：mtdinfo
// 反编译器：Ghidra 12.2

void FUN_00011abc(int param_1,uint *param_2,undefined1 *param_3,uint param_4,undefined4 param_5,
                 uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint extraout_r3;
  uint uVar6;

  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_3 + 4) = 0;
  *(undefined4 *)(param_3 + 8) = uVar3;
  *(undefined4 *)(param_3 + 0xc) = uVar1;
  *(undefined4 *)(param_3 + 0x10) = uVar2;
  *(undefined4 *)(param_3 + 0x14) = 0;
  *(undefined4 *)(param_3 + 0x18) = uVar3;
  *(undefined4 *)(param_3 + 0x1c) = uVar1;
  *(undefined4 *)(param_3 + 0x20) = uVar2;
  *(undefined4 *)(param_3 + 0x24) = 0;
  *(undefined4 *)(param_3 + 0x28) = uVar3;
  *(undefined4 *)(param_3 + 0x2c) = uVar1;
  *(undefined4 *)(param_3 + 0x30) = uVar2;
  *(undefined4 *)(param_3 + 0x30) = 0;
  *(undefined4 *)(param_3 + 0x34) = uVar3;
  *(undefined4 *)(param_3 + 0x38) = uVar1;
  *(undefined4 *)(param_3 + 0x3c) = uVar2;
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  *param_3 = 0x55;
  param_3[1] = 0x42;
  param_3[4] = (char)uVar3;
  uVar4 = param_2[1];
  param_3[2] = 0x49;
  param_3[3] = 0x21;
  param_3[5] = (char)uVar4;
  uVar5 = *param_2;
  uVar6 = param_2[7];
  *(uint *)(param_3 + 0xc) =
       param_4 << 0x18 | (param_4 >> 8 & 0xff) << 0x10 | (param_4 >> 0x10 & 0xff) << 8 |
       param_4 >> 0x18;
  *(uint *)(param_3 + 8) =
       uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  uVar5 = param_2[3];
  param_3[7] = (char)uVar6;
  uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  *(uint *)(param_3 + 0x1c) = uVar5;
  if (uVar4 == 2) {
    *(uint *)(param_3 + 0x14) =
         param_6 << 0x18 | (param_6 >> 8 & 0xff) << 0x10 | (param_6 >> 0x10 & 0xff) << 8 |
         param_6 >> 0x18;
    uVar5 = param_2[8];
    uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
            uVar5 >> 0x18;
    *(uint *)(param_3 + 0x18) = uVar5;
    uVar5 = FUN_00014434(0xffffffff,param_5,param_6,uVar5,param_4);
    *(uint *)(param_3 + 0x20) =
         uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
    uVar5 = extraout_r3;
  }
  uVar5 = FUN_00014434(0xffffffff,param_3,0x3c,uVar5,param_4);
  *(uint *)(param_3 + 0x3c) =
       uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  return;
}
