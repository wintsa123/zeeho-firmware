// 功能：累加 PartState 的已传输字节计数，超出已记账阈值时以原子方式更新共享 TransferHandle 的总传输字节数并输出调试日志。
// 名称：OnDataTransferred
// 地址：0x3e144
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::PartState::OnDataTransferred(unsigned long long,
   std::shared_ptr<Aws::Transfer::TransferHandle> const&) */

void Aws::Transfer::PartState::OnDataTransferred(ulonglong param_1,shared_ptr *param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  ostream *poVar4;
  int iVar5;
  uint *puVar6;
  undefined4 extraout_r1;
  shared_ptr *psVar7;
  int in_r3;
  uint uVar8;
  shared_ptr *psVar9;
  uint uVar10;
  bool bVar11;
  int *in_stack_00000000;
  TransferHandle aTStack_100 [24];
  ostringstream aoStack_e8 [204];

  piVar2 = (int *)param_1;
  psVar9 = (shared_ptr *)piVar2[10];
  uVar10 = piVar2[0xb];
  psVar7 = param_2 + piVar2[8];
  uVar8 = in_r3 + piVar2[9] + (uint)CARRY4((uint)param_2,piVar2[8]);
  piVar2[8] = (int)psVar7;
  piVar2[9] = uVar8;
  bVar11 = uVar8 <= uVar10;
  if (uVar10 == uVar8) {
    bVar11 = psVar7 <= psVar9;
  }
  if (!bVar11) {
    iVar5 = *in_stack_00000000;
    DataMemoryBarrier(0x1b);
    puVar6 = (uint *)(iVar5 + 0x80);
    do {
      ExclusiveAccess(puVar6);
      uVar1 = *puVar6;
      bVar11 = (bool)hasExclusiveAccess(puVar6);
    } while (!bVar11);
    *puVar6 = uVar1 + ((int)psVar7 - (int)psVar9);
    *(uint *)(iVar5 + 0x84) =
         *(int *)(iVar5 + 0x84) + ((uVar8 - uVar10) - (uint)(psVar7 < psVar9)) +
         (uint)CARRY4(uVar1,(int)psVar7 - (int)psVar9);
    DataMemoryBarrier(0x1b);
    piVar2[10] = piVar2[8];
    piVar2[0xb] = piVar2[9];
    piVar3 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((piVar3 != (int *)0x0) && (iVar5 = (**(code **)(*piVar3 + 8))(), 5 < iVar5)) {
      std::__cxx11::ostringstream::ostringstream(aoStack_e8);
      poVar4 = std::operator<<((ostream *)aoStack_e8,"Transfer handle ID [");
      TransferHandle::GetId_abi_cxx11_(aTStack_100);
      poVar4 = std::operator<<(poVar4,(string *)aTStack_100);
      poVar4 = std::operator<<(poVar4,"] ");
      poVar4 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar4));
      poVar4 = std::operator<<(poVar4," bytes transferred for part [");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,*piVar2);
      std::operator<<(poVar4,"].");
      std::__cxx11::string::_M_dispose();
      (**(code **)(*piVar3 + 0x14))(piVar3,6,"TransferManager",aoStack_e8);
      std::__cxx11::ostringstream::~ostringstream(aoStack_e8);
    }
  }
  return;
}
