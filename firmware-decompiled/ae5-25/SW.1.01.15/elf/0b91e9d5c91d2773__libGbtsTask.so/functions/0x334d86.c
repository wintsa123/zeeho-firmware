// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00334d86
// 地址：0x334d86
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00334d86(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14 [2];

  iVar1 = FUN_00327aa8(param_1,local_14);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_0032767c(iVar1,local_14[0],param_2);
    FUN_00327b74(iVar1);
  }
  return uVar2;
}
