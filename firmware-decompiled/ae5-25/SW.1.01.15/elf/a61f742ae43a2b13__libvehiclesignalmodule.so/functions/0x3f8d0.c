// 功能：功能未能确认；可见对 std::mutex::lock、Aws::SimpleStringStream::SimpleStringStream 的调用。
// 名称：WritePartToDownloadStream[abi:cxx11]
// 地址：0x3f8d0
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferHandle::WritePartToDownloadStream[abi:cxx11](std::iostream*, unsigned long
   long) */

iostream *
Aws::Transfer::TransferHandle::WritePartToDownloadStream_abi_cxx11_
          (iostream *param_1,ulonglong param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  ostream *poVar4;
  int in_r1;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int *piVar6;
  uint in_stack_00000000;
  int in_stack_00000004;
  mutex *local_fc;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined4 uStack_ec;
  SimpleStringStream aSStack_e4 [8];
  ostream aoStack_dc [184];

  piVar6 = (int *)param_2;
  local_fc = (mutex *)(in_r1 + 0x228);
  std::mutex::lock(local_fc);
  Aws::SimpleStringStream::SimpleStringStream(aSStack_e4);
  if (*(int *)(in_r1 + 0x21c) == 0) {
    if (*(int *)(in_r1 + 0x214) == 0) {
      std::__throw_bad_function_call();
      SimpleStringStream::~SimpleStringStream(aSStack_e4);
      std::lock_guard<std::mutex>::~lock_guard((lock_guard<std::mutex> *)&local_fc);
      __cxa_end_cleanup();
    }
    uVar1 = (**(code **)(in_r1 + 0x218))(in_r1 + 0x20c);
    *(undefined4 *)(in_r1 + 0x21c) = uVar1;
    std::ostream::tellp();
    *(undefined4 *)(in_r1 + 0x220) = (undefined4)local_f8;
    *(undefined4 *)(in_r1 + 0x224) = local_f8._4_4_;
  }
  local_f0 = 0;
  uStack_ec = 0;
  local_f8 = 0;
  std::istream::seekg(piVar6,0,0,0,0,0);
  iVar2 = in_stack_00000000 + *(uint *)(in_r1 + 0x220);
  iVar5 = in_stack_00000004 + *(int *)(in_r1 + 0x224) +
          (uint)CARRY4(in_stack_00000000,*(uint *)(in_r1 + 0x220));
  local_f8 = CONCAT44(iVar5,iVar2);
  local_f0 = 0;
  uStack_ec = 0;
  std::ostream::seekp(*(int *)(in_r1 + 0x21c) + 8,0,iVar2,iVar5,0,0);
  piVar3 = *(int **)(in_r1 + 0x21c);
  if ((*(uint *)((int)piVar3 + *(int *)(*piVar3 + -0xc) + 0x14) & 5) == 0) {
    std::ostream::operator<<
              ((ostream *)(piVar3 + 2),
               *(streambuf **)((int)piVar6 + *(int *)(*piVar6 + -0xc) + 0x78));
    if ((*(uint *)((int)*(int **)(in_r1 + 0x21c) + *(int *)(**(int **)(in_r1 + 0x21c) + -0xc) + 0x14
                  ) & 5) == 0) {
      std::ostream::flush();
      if ((*(uint *)((int)*(int **)(in_r1 + 0x21c) +
                    *(int *)(**(int **)(in_r1 + 0x21c) + -0xc) + 0x14) & 5) == 0) {
        FUN_0003de68(param_1,"");
        goto LAB_0003fba0;
      }
      poVar4 = std::operator<<(aoStack_dc,"Failed to flush from ");
      poVar4 = std::operator<<(poVar4,(string *)(in_r1 + 0xb0));
      poVar4 = std::operator<<(poVar4,"/");
      poVar4 = std::operator<<(poVar4,(string *)(in_r1 + 200));
      poVar4 = std::operator<<(poVar4," to \'");
      poVar4 = std::operator<<(poVar4,(string *)(in_r1 + 0xe0));
      poVar4 = std::operator<<(poVar4,"\'");
      poVar4 = std::operator<<(poVar4," (eof: ");
      poVar4 = std::ostream::_M_insert<bool>(SUB41(poVar4,0));
      poVar4 = std::operator<<(poVar4,", bad: ");
      poVar4 = std::ostream::_M_insert<bool>(SUB41(poVar4,0));
    }
    else {
      poVar4 = std::operator<<(aoStack_dc,"Failed to write from ");
      poVar4 = std::operator<<(poVar4,(string *)(in_r1 + 0xb0));
      poVar4 = std::operator<<(poVar4,"/");
      poVar4 = std::operator<<(poVar4,(string *)(in_r1 + 200));
      poVar4 = std::operator<<(poVar4," to \'");
      poVar4 = std::operator<<(poVar4,(string *)(in_r1 + 0xe0));
      poVar4 = std::operator<<(poVar4,"\'");
      poVar4 = std::operator<<(poVar4," at ");
      poVar4 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_01,poVar4));
      poVar4 = std::operator<<(poVar4," (eof: ");
      poVar4 = std::ostream::_M_insert<bool>(SUB41(poVar4,0));
      poVar4 = std::operator<<(poVar4,", bad: ");
      poVar4 = std::ostream::_M_insert<bool>(SUB41(poVar4,0));
    }
  }
  else {
    poVar4 = std::operator<<(aoStack_dc,"Failed to seek to (");
    poVar4 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar4));
    poVar4 = std::operator<<(poVar4," + ");
    poVar4 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_00,poVar4));
    poVar4 = std::operator<<(poVar4,")");
    poVar4 = std::operator<<(poVar4," in \'");
    poVar4 = std::operator<<(poVar4,(string *)(in_r1 + 0xe0));
    poVar4 = std::operator<<(poVar4,"\' from ");
    poVar4 = std::operator<<(poVar4,(string *)(in_r1 + 0xb0));
    poVar4 = std::operator<<(poVar4,"/");
    poVar4 = std::operator<<(poVar4,(string *)(in_r1 + 200));
    poVar4 = std::operator<<(poVar4," (eof: ");
    poVar4 = std::ostream::_M_insert<bool>(SUB41(poVar4,0));
    poVar4 = std::operator<<(poVar4,", bad: ");
    poVar4 = std::ostream::_M_insert<bool>(SUB41(poVar4,0));
  }
  std::operator<<(poVar4,")");
  Aws::Utils::Stream::SimpleStreamBuf::str_abi_cxx11_();
LAB_0003fba0:
  SimpleStringStream::~SimpleStringStream(aSStack_e4);
  std::lock_guard<std::mutex>::~lock_guard((lock_guard<std::mutex> *)&local_fc);
  return param_1;
}
