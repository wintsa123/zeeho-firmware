// 功能：功能未能确认；可见对 aws_logger_get、aws_shared_library_clean_up 的调用。
// 名称：FUN_00472d64
// 地址：0x472d64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00472d64(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;

  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x40e), 4 < uVar2)) {
    if (*(char *)(param_1 + 0x18) == '\0') {
      puVar4 = &DAT_005c6484;
    }
    else {
      puVar4 = &DAT_005c6480;
    }
    (**(code **)*piVar1)(piVar1,5,0x40e,"id=%p: Unloading PKCS#11. C_Finalize:%s",param_1,puVar4);
  }
  if (*(char *)(param_1 + 0x18) != '\0') {
    iVar3 = (**(code **)(*(int *)(param_1 + 0x14) + 8))(0);
    if (iVar3 != 0) {
      FUN_00472a4c(param_1,"C_Finalize",iVar3);
    }
  }
  aws_shared_library_clean_up(param_1 + 0x10);
  aws_mem_release(*(undefined4 *)(param_1 + 0xc),param_1);
  return;
}
