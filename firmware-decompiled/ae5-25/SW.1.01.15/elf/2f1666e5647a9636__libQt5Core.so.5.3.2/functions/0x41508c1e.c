// 功能：功能未能确认；函数体调用了 FUN_415089e0、FUN_41506a5e。
// 名称：FUN_41508c1e
// 地址：0x41508c1e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41508c1e(int param_1,undefined4 param_2)

{
  undefined1 auStack_50 [60];

  if ((10 < *(uint *)(param_1 + 0x78)) ||
     (-1 < (int)((0x441U >> (*(uint *)(param_1 + 0x78) & 0xff)) << 0x1f))) {
    FUN_415089e0(param_1,param_2);
  }
  while ((10 < *(uint *)(param_1 + 0x78) ||
         (-1 < (int)((0x441U >> (*(uint *)(param_1 + 0x78) & 0xff)) << 0x1f)))) {
    FUN_41506a5e(auStack_50,param_1);
    FUN_415089e0(param_1,auStack_50);
    FUN_41508288(param_2,auStack_50);
    FUN_4150a092(auStack_50);
  }
  return;
}
