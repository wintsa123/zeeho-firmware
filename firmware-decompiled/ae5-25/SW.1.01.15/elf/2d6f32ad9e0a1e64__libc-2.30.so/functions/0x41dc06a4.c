// 功能：功能未能确认；通过 uVar2 + 0x10 处的函数指针间接调用。
// 名称：FUN_41dc06a4
// 地址：0x41dc06a4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41dc06a4(uint *param_1)

{
  int iVar1;
  uint uVar2;

  if ((byte *)param_1[1] < (byte *)param_1[2]) {
    return (uint)*(byte *)param_1[1];
  }
  iVar1 = FUN_41dbfaa8();
  if (iVar1 != 0) {
    uVar2 = param_1[0x26];
    if (0x5e7 < uVar2 + 0xbe1a03f8) {
      FUN_41dbf290();
    }
                    /* WARNING: Could not recover jumptable at 0x41dc06f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(uVar2 + 0x10))(param_1);
    return uVar2;
  }
  if ((byte *)param_1[1] < (byte *)param_1[2]) {
    uVar2 = (uint)*(byte *)param_1[1];
  }
  else {
    uVar2 = 0xffffffff;
    *param_1 = *param_1 | 0x10;
  }
  return uVar2;
}
