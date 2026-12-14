// 功能：根据 TransferHandle::ShouldContinue() 判定传输状态：不再继续返回 3（CANCELED），仍继续返回 4（FAILED）。
// 名称：DetermineIfFailedOrCanceled
// 地址：0x34580
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::DetermineIfFailedOrCanceled(Aws::Transfer::TransferHandle const&)
   const */

undefined4 __thiscall
Aws::Transfer::TransferManager::DetermineIfFailedOrCanceled
          (TransferManager *this,TransferHandle *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = TransferHandle::ShouldContinue(param_1);
  if (iVar1 == 0) {
    uVar2 = 3;
  }
  else {
    uVar2 = 4;
  }
  return uVar2;
}
