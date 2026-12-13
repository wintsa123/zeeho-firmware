// 功能：功能未能确认；可见对 Message::Message、internal::GTestMutexLock::GTestMutexLock 的调用。
// 名称：AddTestPartResult
// 地址：0xb4144
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::AddTestPartResult(testing::TestPartResult::Type, char const*, int,
   std::__cxx11::string const&, std::__cxx11::string const&) */

void __thiscall
testing::UnitTest::AddTestPartResult
          (UnitTest *this,int param_2,undefined4 param_3,undefined4 param_4,string *param_5,
          string *param_6)

{
  bool bVar1;
  char cVar2;
  vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>> *pvVar3;
  int iVar4;
  Message *pMVar5;
  undefined4 uVar6;
  int *piVar7;
  TestPartResult aTStack_a0 [80];
  GTestMutexLock aGStack_50 [4];
  Message aMStack_4c [4];
  internal aiStack_48 [24];
  string asStack_30 [24];
  undefined4 *local_18;
  int local_14;

  Message::Message(aMStack_4c);
  Message::operator<<(aMStack_4c,param_5);
  internal::GTestMutexLock::GTestMutexLock(aGStack_50,(MutexBase *)(this + 4));
  pvVar3 = (vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>> *)
           internal::UnitTestImpl::gtest_trace_stack(*(UnitTestImpl **)(this + 0x24));
  iVar4 = std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>::
          size(pvVar3);
  if (iVar4 != 0) {
    pMVar5 = Message::operator<<(aMStack_4c,"\n");
    pMVar5 = Message::operator<<(pMVar5,"Google Test");
    Message::operator<<(pMVar5," trace:");
    pvVar3 = (vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>> *)
             internal::UnitTestImpl::gtest_trace_stack(*(UnitTestImpl **)(this + 0x24));
    for (local_14 = std::
                    vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>
                    ::size(pvVar3); local_14 != 0; local_14 = local_14 + -1) {
      pvVar3 = (vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>> *)
               internal::UnitTestImpl::gtest_trace_stack(*(UnitTestImpl **)(this + 0x24));
      local_18 = (undefined4 *)
                 std::
                 vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>::
                 operator[](pvVar3,local_14 - 1);
      pMVar5 = Message::operator<<(aMStack_4c,"\n");
      internal::FormatFileLocation_abi_cxx11_(aiStack_48,(char *)*local_18,local_18[1]);
      pMVar5 = Message::operator<<(pMVar5,(string *)aiStack_48);
      pMVar5 = Message::operator<<(pMVar5," ");
      Message::operator<<(pMVar5,(string *)(local_18 + 2));
      std::__cxx11::string::~string((string *)aiStack_48);
    }
  }
  iVar4 = std::__cxx11::string::c_str();
  if ((iVar4 == 0) || (cVar2 = std::__cxx11::string::empty(), cVar2 == '\x01')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    pMVar5 = Message::operator<<(aMStack_4c,"\nStack trace:\n");
    Message::operator<<(pMVar5,param_6);
  }
  Message::GetString_abi_cxx11_();
  uVar6 = std::__cxx11::string::c_str();
  TestPartResult::TestPartResult(aTStack_a0,param_2,param_3,param_4,uVar6);
  std::__cxx11::string::~string(asStack_30);
  piVar7 = (int *)internal::UnitTestImpl::GetTestPartResultReporterForCurrentThread
                            (*(UnitTestImpl **)(this + 0x24));
  (**(code **)(*piVar7 + 8))(piVar7,aTStack_a0);
  if ((param_2 != 0) && (param_2 != 3)) {
    if (FLAGS_gtest_break_on_failure == '\0') {
      if (FLAGS_gtest_throw_on_failure != '\0') {
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
    }
    else {
      uRam00000000 = 1;
    }
  }
  TestPartResult::~TestPartResult(aTStack_a0);
  internal::GTestMutexLock::~GTestMutexLock(aGStack_50);
  Message::~Message(aMStack_4c);
  return;
}
