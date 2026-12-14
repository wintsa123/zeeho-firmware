// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02d38fce、FUN_ram_02d31168，使用字符串 "assertion failed: 0"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d37106
// 地址：0x2d37106
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d37106(int param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;

  FUN_ram_02d10b6c(param_1,0,0x43c8);
  uVar1 = FUN_ram_02d38fce(param_1,param_2);
  if ((uVar1 == 0) && (iVar2 = FUN_ram_02d38fce(param_1 + 0x21b8,param_2), iVar2 == 0)) {
    *(undefined4 *)(param_1 + 0x43b0) = 1;
    *(undefined4 *)(param_1 + 0x43b4) = 1;
    *param_3 = 1;
    param_3[1] = 1;
    iVar2 = *(int *)(param_1 + 0x11e0);
    param_3[2] = *(undefined4 *)(param_1 + 0x11cc);
    param_3[3] = *(undefined4 *)(param_1 + 0x11d4);
    param_3[4] = *(undefined4 *)(param_1 + 0x11d8);
    param_3[5] = *(undefined4 *)(param_1 + 0x11dc);
    param_3[6] = *(undefined4 *)(param_1 + 0x1204);
    param_3[7] = *(undefined4 *)(param_1 + 0x1200);
    param_3[8] = *(undefined4 *)(param_1 + 0x1208);
    param_3[9] = *(undefined4 *)(param_1 + 0x1210);
    param_3[10] = *(undefined4 *)(param_1 + 0x17c8);
    param_3[0xc] = *(undefined4 *)(param_1 + 0x17bc);
    param_3[0xd] = *(undefined4 *)(param_1 + 0x1244);
    param_3[0x12] = (short)iVar2 * 1000;
    param_3[0x13] = *(undefined4 *)(param_1 + 0x11b8);
    if (iVar2 == 0x10) {
      uVar1 = (uint)(*(int *)(param_1 + 0x1c) == 0);
    }
  }
  else {
    FUN_ram_02d31168("assertion failed: 0","silk/enc_API.c",0x55);
  }
  param_3[0x14] = uVar1;
  return 0;
}
