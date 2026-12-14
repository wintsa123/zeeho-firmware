// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30，操作全局量 LAB_0008dd52、DAT_000c2aa4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008dc2c
// 地址：0x8dc2c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0008dc2c(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
            undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  if (-1 < param_9 << 0x1f) {
    if (param_3 == 0x780) {
LAB_0008dd52:
      param_1[7] = 4;
      param_1[0xb] = 0xf;
    }
    else {
      if (param_3 < 0x781) {
        if (param_3 == 0x3c0) goto LAB_0008dd52;
        if (param_3 != 0x400) {
          return 0xffffffff;
        }
      }
      else if (param_3 != 0x800) {
        return 0xffffffff;
      }
      param_1[7] = 4;
      param_1[0xb] = 0x10;
    }
    param_1[0x132] = &DAT_000c2aa4;
    goto LAB_0008dc94;
  }
  if (param_3 == 0x3c0) {
LAB_0008dd48:
    param_1[7] = 4;
    param_1[0xb] = 0xf;
  }
  else {
    if (param_3 < 0x3c1) {
      if (param_3 == 0x1e0) goto LAB_0008dd48;
      if (param_3 != 0x200) {
        return 0xffffffff;
      }
    }
    else if (param_3 != 0x400) {
      return 0xffffffff;
    }
    param_1[7] = 4;
    param_1[0xb] = 0x10;
  }
  param_1[0x132] = &DAT_000c2a6c;
LAB_0008dc94:
  param_1[1] = param_4;
  param_1[2] = param_2;
  param_1[9] = param_6;
  param_1[8] = param_7;
  *param_1 = param_5;
  param_1[10] = param_8;
  if (0 < param_6) {
    puVar1 = param_1;
    puVar3 = param_1 + 0xe;
    do {
      FUN_000a8b30(puVar1[0x133],0xc0);
      puVar2 = puVar1 + 3;
      FUN_000a8b30(puVar1[0x134],0xc0);
      FUN_000a8b30(*puVar3,0x30);
      FUN_000a8b30(puVar1[0x135],0x30);
      puVar1 = puVar2;
      puVar3 = puVar3 + 1;
    } while (puVar2 != param_1 + param_6 * 3);
  }
  FUN_000a8b30(param_1 + 0x12,0xc0);
  FUN_000a8b30(param_1 + 0x72,0xc0);
  FUN_000a8b30(param_1 + 0xd2,0xc0);
  FUN_000a8b30(param_1 + 0x42,0xc0);
  FUN_000a8b30(param_1 + 0xa2,0xc0);
  FUN_000a8b30(param_1 + 0x102,0xc0);
  FUN_000a8b30(param_1[0xd],0x30);
  FUN_000a8b30(param_1[0xc],0x30);
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return 0;
}
