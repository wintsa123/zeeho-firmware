// 功能：功能未能确认；可见对 aws_ref_count_acquire、aws_mem_release 的调用。
// 名称：FUN_00465fb4
// 地址：0x465fb4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00465fb4(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_2 + 0x120);
  *(undefined1 *)(iVar4 + 0x5c) = 0;
  aws_ref_count_acquire(iVar4 + 0x4c);
  cVar1 = FUN_00462a84(iVar4 + 0x10);
  if (cVar1 != '\x01') {
    iVar2 = FUN_00462ebc(iVar4 + 0x10);
    do {
      iVar3 = FUN_004630ac(iVar4 + 0x10);
      (**(code **)(iVar3 + -8))
                (param_2,*(undefined4 *)(iVar3 + 0xc),*(int *)(iVar3 + 8) - *(int *)(iVar3 + -0x10),
                 *(undefined4 *)(iVar3 + -4));
      aws_mem_release(*(undefined4 *)(iVar4 + 0x58),(int *)(iVar3 + -0x10));
      if (iVar3 == iVar2) break;
      cVar1 = FUN_00462a84(iVar4 + 0x10);
    } while (cVar1 != '\x01');
  }
  aws_ref_count_release(iVar4 + 0x4c);
  return;
}
