// 功能：功能未能确认；可见函数指针操作。
// 名称：MultipartUploadSupported
// 地址：0x345b0
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::MultipartUploadSupported(unsigned long long) const */

undefined4 Aws::Transfer::TransferManager::MultipartUploadSupported(ulonglong param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint in_r2;
  uint in_r3;
  bool bVar3;

  iVar1 = (int)param_1;
  bVar3 = in_r3 <= *(uint *)(iVar1 + 0xe64);
  if (*(uint *)(iVar1 + 0xe64) == in_r3) {
    bVar3 = in_r2 <= *(uint *)(iVar1 + 0xe60);
  }
  if ((bVar3) || (*(int **)(iVar1 + 0x68) == (int *)0x0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000345ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(**(int **)(iVar1 + 0x68) + 0x1ac))();
  return uVar2;
}
