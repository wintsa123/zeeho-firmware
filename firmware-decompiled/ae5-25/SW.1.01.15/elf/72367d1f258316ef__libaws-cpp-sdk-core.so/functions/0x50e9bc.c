// 功能：功能未能确认；根据 param_1 分派处理分支。
// 名称：FUN_0050e9bc
// 地址：0x50e9bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_0050e9bc(undefined4 param_1)

{
  int iVar1;
  bool bVar2;

  switch(param_1) {
  case 0:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
    bVar2 = true;
    break;
  case 1:
  case 7:
    iVar1 = FUN_0050dd28();
    bVar2 = iVar1 == 0;
    break;
  case 8:
    bVar2 = false;
    break;
  default:
    bVar2 = false;
  }
  return bVar2;
}
