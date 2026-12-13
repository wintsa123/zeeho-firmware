// 功能：功能未能确认；函数体调用了 FUN_00032286。
// 名称：FUN_00032344
// 地址：0x32344
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined1 *
FUN_00032344(int param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4,
            undefined2 param_5,undefined2 param_6)

{
  undefined1 *puVar1;
  undefined1 *puVar2;

  puVar1 = (undefined1 *)FUN_00032286();
  puVar2 = puVar1;
  if (puVar1 != (undefined1 *)0x0) {
    puVar2 = puVar1 + 4;
    if (puVar2 < param_3) {
      puVar1[1] = (char)param_5;
      puVar1[3] = (char)param_6;
      *puVar1 = (char)((ushort)param_5 >> 8);
      puVar1[2] = (char)((ushort)param_6 >> 8);
      *(short *)(param_1 + 4) = *(short *)(param_1 + 4) + 1;
    }
    else {
      puVar2 = (undefined1 *)0x0;
    }
  }
  return puVar2;
}
