// 功能：先查第一组报文索引，未命中时转查第二组，根据匹配的描述符调用相应发送处理。
// 名称：FUN_0801dc7c
// 地址：0x801dc7c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_0801dc7c(undefined4 param_1)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_0801d70c();
  if (iVar1 == 0xffff) {
    iVar1 = FUN_0801d754(param_1);
    if (iVar1 == 0xffff) {
      bVar2 = false;
    }
    else {
      iVar1 = FUN_0801dc18();
      bVar2 = iVar1 == 1;
    }
  }
  else {
    FUN_0801dbbc();
    bVar2 = true;
  }
  return bVar2;
}
