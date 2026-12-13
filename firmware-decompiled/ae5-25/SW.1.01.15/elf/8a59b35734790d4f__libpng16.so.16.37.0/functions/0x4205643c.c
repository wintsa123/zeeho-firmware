// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：FUN_4205643c
// 地址：0x4205643c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_4205643c(undefined4 param_1,undefined4 param_2)

{
  double in_d0;
  double dVar1;

  dVar1 = floor(in_d0 * 100000.0 + 0.5);
  if ((dVar1 <= 2147483647.0) && (-2147483648.0 <= dVar1)) {
    return (int)(longlong)dVar1;
  }
  FUN_42057df8(param_1,param_2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
