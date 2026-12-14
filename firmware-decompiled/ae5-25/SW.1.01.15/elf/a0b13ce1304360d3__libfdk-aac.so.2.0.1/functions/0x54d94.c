// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8、FUN_0009a184、FUN_00099f5c、FUN_0009a1c8，操作全局量 DAT_000c5e24、DAT_000bb440，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00054d94
// 地址：0x54d94
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_00054d94(uint *param_1,undefined1 *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;

  uVar2 = param_1[1];
  uVar1 = param_3 - uVar2;
  if ((int)uVar1 < 1) {
    uVar1 = *param_1;
    uVar4 = 0;
  }
  else {
    if (uVar1 == 0x20) {
      uVar4 = 0;
    }
    else {
      uVar4 = *param_1 << (uVar1 & 0xff);
    }
    uVar1 = FUN_00099df8();
    uVar2 = param_1[1] + 0x20;
    *param_1 = uVar1;
  }
  uVar2 = uVar2 - param_3;
  param_1[1] = uVar2;
  uVar3 = (1 << (param_3 & 0xff)) - 1;
  uVar4 = (uVar1 >> (uVar2 & 0xff) | uVar4) & (&DAT_000c5e24)[param_3];
  if (uVar3 == uVar4) {
    puVar5 = param_1 + 2;
    if (param_1[9] == 0) {
      FUN_0009a184(puVar5);
    }
    else if (uVar2 != 0) {
      FUN_00099f5c(puVar5,uVar1,uVar2,uVar3,param_4);
    }
    uVar1 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    uVar2 = FUN_0009a1c8(puVar5);
    if (uVar2 < 0x18) {
      return 0;
    }
    uVar3 = param_1[1];
    uVar2 = 0x18 - uVar3;
    if ((int)uVar2 < 1) {
      uVar2 = *param_1;
    }
    else {
      if (uVar2 != 0x20) {
        uVar1 = *param_1 << (uVar2 & 0xff);
      }
      uVar2 = FUN_00099df8(puVar5);
      uVar3 = param_1[1] + 0x20;
      *param_1 = uVar2;
    }
    param_1[1] = uVar3 - 0x18;
    uVar2 = (uVar2 >> (uVar3 - 0x18 & 0xff) | uVar1) & 0xffffff;
  }
  else {
    uVar2 = *(uint *)(&DAT_000bb440 + uVar4 * 4);
  }
  *param_2 = (char)uVar4;
  return uVar2;
}
