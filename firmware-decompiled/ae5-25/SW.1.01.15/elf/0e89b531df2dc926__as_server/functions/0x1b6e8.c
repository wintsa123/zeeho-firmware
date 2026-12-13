// 功能：功能未能确认；函数体调用了 FUN_00038858、FUN_0003a7c0。
// 名称：FUN_0001b6e8
// 地址：0x1b6e8
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b6e8(int param_1,undefined4 param_2)

{
  float fVar1;
  undefined4 local_c [2];

  local_c[0] = 0;
  fVar1 = (float)FUN_00038858(param_1 + 0xec,param_2,local_c);
  if (fVar1 <= 24.0) {
    return local_c[0];
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","getSourceLevel",
               0xb8,"bad stream volume\n");
  return local_c[0];
}
