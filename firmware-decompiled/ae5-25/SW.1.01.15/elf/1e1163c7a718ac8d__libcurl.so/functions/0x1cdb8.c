// 功能：功能未能确认。
// 名称：FUN_0001cdb8
// 地址：0x1cdb8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001cdb8(int *param_1)

{
  if (param_1 != (int *)0x0) {
    while( true ) {
      if ((*(uint *)(*param_1 + 4) & 2) != 0) {
        return 1;
      }
      if ((int)(*(uint *)(*param_1 + 4) << 0x1f) < 0) break;
      param_1 = (int *)param_1[1];
      if (param_1 == (int *)0x0) {
        return 0;
      }
    }
  }
  return 0;
}
