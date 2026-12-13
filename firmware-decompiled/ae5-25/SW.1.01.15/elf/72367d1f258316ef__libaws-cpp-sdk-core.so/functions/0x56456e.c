// 功能：功能未能确认；可见对 aws_mem_acquire、aws_directory_traverse 的调用。
// 名称：aws_directory_entry_iterator_new
// 地址：0x56456e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_directory_entry_iterator_new(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar2 = aws_mem_acquire(param_1,0x18);
  *(undefined4 *)(iVar2 + 0x10) = param_1;
  FUN_00563824(iVar2);
  iVar3 = aws_directory_traverse(param_1,param_2,0,0x5644c1,iVar2);
  if (iVar3 == 0) {
    cVar1 = FUN_0056372c(iVar2);
    if (cVar1 != '\x01') {
      uVar4 = FUN_00563e0c(iVar2);
      *(undefined4 *)(iVar2 + 0x14) = uVar4;
    }
  }
  else {
    aws_mem_release(param_1,iVar2);
    iVar2 = 0;
  }
  return iVar2;
}
