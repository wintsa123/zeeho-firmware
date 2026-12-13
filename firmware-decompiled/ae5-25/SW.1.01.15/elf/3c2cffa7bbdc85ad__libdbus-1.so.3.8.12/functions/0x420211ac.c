// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_420211ac
// 地址：0x420211ac
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_420211ac(int param_1)

{
  undefined1 auStack_18 [4];
  undefined4 local_14;

  if (param_1 == 0) {
    return;
  }
  FUN_4202d504(auStack_18,param_1);
  FUN_420210a8(auStack_18,0,local_14);
  return;
}
