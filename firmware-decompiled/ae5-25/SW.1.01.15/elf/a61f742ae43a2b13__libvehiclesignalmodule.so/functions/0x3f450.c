// 功能：将分片标记为完成：从 pending/failed 集合移除并加入 completed 集合，保存 ETag、按标志添加元数据，然后按连续分片号累计已完成字节数并推进完成序号。
// 名称：ChangePartToCompleted
// 地址：0x3f450
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferHandle::ChangePartToCompleted(std::shared_ptr<Aws::Transfer::PartState>
   const&, std::__cxx11::string const&) */

void Aws::Transfer::TransferHandle::ChangePartToCompleted(shared_ptr *param_1,string *param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  __shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2> *this;
  int *piVar4;
  ostream *poVar5;
  uint uVar6;
  shared_ptr *psVar7;
  shared_ptr *psVar8;
  mutex *local_108;
  int local_104;
  TransferHandle aTStack_100 [24];
  int local_e8 [51];

  local_108 = (mutex *)(param_1 + 0x240);
  std::mutex::lock(local_108);
  local_104 = **(int **)param_2;
  iVar3 = std::
          _Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
          ::erase((_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
                   *)(param_1 + 0x38),&local_104);
  if (iVar3 == 0) {
    std::
    _Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
    ::erase((_Rb_tree<int,std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>,std::_Select1st<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
             *)(param_1 + 0x68),&local_104);
  }
  std::__cxx11::string::_M_assign((string *)(*(int *)param_2 + 4));
  if (*(char *)(*(int *)param_2 + 0x48) != '\0') {
    FUN_0003de68((string *)local_e8,&DAT_00046405);
    AddMetadataEntry((string *)param_1,(string *)local_e8);
    std::__cxx11::string::_M_dispose();
  }
  this = (__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2> *)
         std::
         map<int,std::shared_ptr<Aws::Transfer::PartState>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
         ::operator[]((int *)(param_1 + 0x20));
  std::__shared_ptr<Aws::Transfer::PartState,(__gnu_cxx::_Lock_policy)2>::operator=
            (this,(__shared_ptr *)param_2);
  piVar4 = (int *)Aws::Utils::Logging::GetLogSystem();
  if ((piVar4 != (int *)0x0) && (iVar3 = (**(code **)(*piVar4 + 8))(), 4 < iVar3)) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)local_e8);
    poVar5 = std::operator<<((ostream *)local_e8,"Transfer handle ID [");
    GetId_abi_cxx11_(aTStack_100);
    poVar5 = std::operator<<(poVar5,(string *)aTStack_100);
    poVar5 = std::operator<<(poVar5,"] Setting part [");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,local_104);
    poVar5 = std::operator<<(poVar5,"] to [");
    poVar5 = (ostream *)Transfer::operator<<(poVar5,5);
    std::operator<<(poVar5,"].");
    std::__cxx11::string::_M_dispose();
    (**(code **)(*piVar4 + 0x14))(piVar4,5,"TransferManager",(ostringstream *)local_e8);
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)local_e8);
  }
  while( true ) {
    iVar3 = *(int *)(param_1 + 0xa0);
    psVar8 = param_1 + 0x24;
    psVar7 = *(shared_ptr **)(param_1 + 0x28);
    while (psVar7 != (shared_ptr *)0x0) {
      if (*(int *)(psVar7 + 0x10) < iVar3) {
        psVar7 = *(shared_ptr **)(psVar7 + 0xc);
      }
      else {
        psVar8 = psVar7;
        psVar7 = *(shared_ptr **)(psVar7 + 8);
      }
    }
    if ((param_1 + 0x24 == psVar8) || (iVar3 < *(int *)(psVar8 + 0x10))) break;
    local_e8[0] = iVar3;
    piVar4 = (int *)std::
                    map<int,std::shared_ptr<Aws::Transfer::PartState>,std::less<int>,std::allocator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>>
                    ::operator[]((int *)(param_1 + 0x20));
    psVar8 = param_1 + 0x98;
    uVar6 = *(uint *)(*piVar4 + 0x30);
    iVar3 = *(int *)(*piVar4 + 0x34);
    do {
      ExclusiveAccess(psVar8);
      uVar1 = *(uint *)psVar8;
      bVar2 = (bool)hasExclusiveAccess(psVar8);
    } while (!bVar2);
    *(uint *)psVar8 = uVar1 + uVar6;
    *(uint *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + iVar3 + (uint)CARRY4(uVar1,uVar6);
    *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
  }
  std::lock_guard<std::mutex>::~lock_guard((lock_guard<std::mutex> *)&local_108);
  return;
}
