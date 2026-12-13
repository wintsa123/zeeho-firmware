// 功能：功能未能确认；可见调用方 google::protobuf::compiler::cpp::HasEnumDefinitions。
// 名称：FUN_00047204
// 地址：0x47204
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

int FUN_00047204(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (0 < *(int *)(param_1 + 0x28)) {
    return 1;
  }
  iVar4 = *(int *)(param_1 + 0x20);
  if (iVar4 < 1) {
    return 0;
  }
  iVar3 = 0;
  iVar2 = *(int *)(param_1 + 0x24);
  do {
    iVar3 = iVar3 + 1;
    iVar1 = FUN_00047204(iVar2);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar2 = iVar2 + 0x40;
  } while (iVar3 != iVar4);
  return 0;
}
