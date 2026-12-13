// 功能：功能未能确认；检查条件 *param_2 != 0x6b707677。
// 名称：FUN_000aaf40
// 地址：0xaaf40
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000aaf40(uint *param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar1 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *param_1 = 0;
  param_1[1] = uVar1;
  param_1[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = 0;
  param_1[5] = uVar1;
  param_1[6] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[7] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[7] = 0;
  param_1[8] = uVar1;
  if (*param_2 != 0x6b707677) {
    return 0xbebbb1b7;
  }
  uVar1 = param_2[1] - 0x18;
  if (uVar1 < 0xfffe9) {
    *param_1 = uVar1;
    uVar2 = 0;
    *(short *)(param_1 + 1) = (short)param_2[2];
    param_1[2] = param_2[3];
    param_1[3] = param_2[4];
    param_1[4] = param_2[5];
    uVar1 = param_2[6];
    param_1[5] = uVar1;
    uVar3 = param_2[7];
    param_1[7] = (uVar1 & 0xfff) >> 0xb;
    param_1[8] = (uVar1 & 0x1fff) >> 0xc;
    param_1[6] = uVar3;
  }
  else {
    *param_1 = param_2[1];
    uVar2 = 0xbebbb1b7;
  }
  return uVar2;
}
