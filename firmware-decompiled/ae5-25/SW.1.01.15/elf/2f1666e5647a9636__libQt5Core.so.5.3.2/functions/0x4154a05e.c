// 功能：功能未能确认；函数体调用了 FUN_415493b2、FUN_415492fe。
// 名称：FUN_4154a05e
// 地址：0x4154a05e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4154a05e(int *param_1)

{
  if (*(char *)((int)param_1 + 9) != '\0') {
    if ((char)param_1[2] == '\x01') {
      FUN_415493b2();
      return;
    }
    if (((char)param_1[2] == '\x02') && (*param_1 != 0)) {
      FUN_415492fe();
      *param_1 = 0;
    }
  }
  return;
}
