// 功能：判断主机解析缓存条目是否已完成或处于关闭状态
// 名称：FUN_0045dd68
// 地址：0x45dd68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_0045dd68(int param_1)

{
  char cVar1;
  undefined1 uVar2;

  if ((*(int *)(param_1 + 0xc0) == 1) || (cVar1 = FUN_0045c008(param_1 + 0xa0), cVar1 != '\x01')) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
