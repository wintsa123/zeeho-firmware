// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0032ded0
// 地址：0x32ded0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0032ded0(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 *param_4)

{
  int iVar1;
  int unaff_r6;
  undefined1 uStack00000028;
  undefined1 uStack00000029;
  undefined1 uStack0000002a;
  undefined1 uStack0000002b;

  *param_4 = param_3;
  param_4[1] = 0xd;
  param_4[2] = uStack0000002b;
  param_4[3] = uStack0000002a;
  param_4[4] = uStack00000029;
  param_4[5] = uStack00000028;
  iVar1 = FUN_00327b48();
  if (0 < iVar1) {
    FUN_00328010(**(undefined4 **)(unaff_r6 + 0x6640005),0x4834e0af,
                 **(undefined1 **)(unaff_r6 + -0x7e400000),
                 (*(undefined1 **)(unaff_r6 + -0x7e400000))[1]);
  }
  return;
}
