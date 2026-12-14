// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a172、thunk_FUN_00014f84、FUN_0000a2b6，操作全局量 DAT_0003e4e4、DAT_0003e398，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00010f70
// 地址：0x10f70
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 * FUN_00010f70(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;

  FUN_0000a172(&DAT_0003e4e4);
  if (((int)param_1 < 10) &&
     (puVar1 = *(undefined4 **)(&DAT_0003e398 + param_1 * 4), puVar1 != (undefined4 *)0x0)) {
    *(undefined4 *)(&DAT_0003e398 + param_1 * 4) = *puVar1;
  }
  else {
    iVar2 = 1 << (param_1 & 0xff);
    uVar3 = iVar2 * 4 + 0x1bU >> 3;
    if (((int)param_1 < 10) && (uVar3 + ((int)(DAT_0003b1c0 + -0xf6a6) >> 3) < 0x121)) {
      puVar1 = DAT_0003b1c0;
      DAT_0003b1c0 = DAT_0003b1c0 + uVar3 * 2;
    }
    else {
      puVar1 = (undefined4 *)thunk_FUN_00014f84();
      if (puVar1 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
    }
    puVar1[1] = param_1;
    puVar1[2] = iVar2;
  }
  FUN_0000a2b6(&DAT_0003e4e4);
  puVar1[4] = 0;
  puVar1[3] = 0;
  return puVar1;
}
