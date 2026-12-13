// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：FUN_4205d788
// 地址：0x4205d788
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_4205d788(undefined4 param_1)

{
  double in_d0;
  double dVar1;

  if ((0.0 < in_d0) && (in_d0 < 128.0)) {
    in_d0 = in_d0 * 100000.0;
  }
  dVar1 = floor(in_d0 + 0.5);
  if ((dVar1 <= 2147483647.0) && (-2147483647.0 <= dVar1)) {
    return (int)(longlong)dVar1;
  }
  FUN_42057df8(param_1,"gamma value");
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
