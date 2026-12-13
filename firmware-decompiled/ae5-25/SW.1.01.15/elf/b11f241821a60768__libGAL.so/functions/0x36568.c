// 功能：功能未能确认。
// 名称：gcoOS_AtomGet
// 地址：0x36568
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_AtomGet(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  *param_3 = *param_2;
  return 0;
}
