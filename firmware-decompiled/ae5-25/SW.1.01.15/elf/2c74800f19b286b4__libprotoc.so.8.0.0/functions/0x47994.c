// 功能：功能未能确认；函数体调用了 FUN_00047204。
// 名称：HasEnumDefinitions
// 地址：0x47994
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::HasEnumDefinitions(google::protobuf::FileDescriptor const*) */

int google::protobuf::compiler::cpp::HasEnumDefinitions(FileDescriptor *param_1)

{
  int iVar1;
  int iVar2;
  int extraout_r2;
  int iVar3;
  undefined8 uVar4;

  if (0 < *(int *)(param_1 + 0x2c)) {
    return 1;
  }
  iVar3 = *(int *)(param_1 + 0x24);
  if (iVar3 < 1) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x28);
  iVar1 = 0;
  do {
    uVar4 = FUN_00047204(iVar2,iVar1 + 1,iVar2 + 0x40);
    iVar1 = (int)((ulonglong)uVar4 >> 0x20);
    if ((int)uVar4 != 0) {
      return (int)uVar4;
    }
    iVar2 = extraout_r2;
  } while (iVar1 != iVar3);
  return 0;
}
