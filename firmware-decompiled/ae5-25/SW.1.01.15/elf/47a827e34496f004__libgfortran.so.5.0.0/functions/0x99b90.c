// 功能：功能未能确认；根据 param_2 分派处理分支。
// 名称：FUN_00099b90
// 地址：0x99b90
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

ulonglong FUN_00099b90(ulonglong *param_1,undefined4 param_2)

{
  if (param_1 == (ulonglong *)0x0) {
    return 0;
  }
  switch(param_2) {
  case 1:
    return (ulonglong)(byte)*param_1;
  case 2:
    return (ulonglong)(ushort)*param_1;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00023b80(0,"bad integer kind");
  case 4:
    return (ulonglong)(uint)*param_1;
  case 8:
    return *param_1;
  }
}
