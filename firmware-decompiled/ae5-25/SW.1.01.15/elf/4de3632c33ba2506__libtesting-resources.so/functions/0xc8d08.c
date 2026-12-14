// 功能：校验对象 typeid 等于目标 ValueHolder 类型（否则 GTestLog 报错），再用 __dynamic_cast 转换为 ValueHolder*。
// 名称：CheckedDowncastToActualType<testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>::ValueHolder,testing::internal::ThreadLocalValueHolderBase>
// 地址：0xc8d08
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,
   std::allocator<testing::internal::TraceInfo> > >::ValueHolder*
   testing::internal::CheckedDowncastToActualType<testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,
   std::allocator<testing::internal::TraceInfo> > >::ValueHolder,
   testing::internal::ThreadLocalValueHolderBase>(testing::internal::ThreadLocalValueHolderBase*) */

ValueHolder *
testing::internal::
CheckedDowncastToActualType<testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>::ValueHolder,testing::internal::ThreadLocalValueHolderBase>
          (ThreadLocalValueHolderBase *param_1)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  ValueHolder *pVVar4;
  GTestLog aGStack_14 [8];

  if (param_1 == (ThreadLocalValueHolderBase *)0x0) {
    __cxa_bad_typeid();
  }
  else {
    bVar1 = (bool)std::type_info::operator==
                            (*(type_info **)(*(int *)param_1 + -4),
                             (type_info *)
                             &ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
                              ::ValueHolder::typeinfo);
    iVar2 = IsTrue(bVar1);
    if (iVar2 != 0) goto LAB_000c8d74;
  }
  GTestLog::GTestLog(aGStack_14,3,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/tests/testing-resources/include/aws/external/gtest/internal/gtest-port.h"
                     ,0x45e);
  poVar3 = (ostream *)GTestLog::GetStream();
  std::operator<<(poVar3,"Condition typeid(*base) == typeid(Derived) failed. ");
  GTestLog::~GTestLog(aGStack_14);
LAB_000c8d74:
  if (param_1 == (ThreadLocalValueHolderBase *)0x0) {
    pVVar4 = (ValueHolder *)0x0;
  }
  else {
    pVVar4 = (ValueHolder *)
             __dynamic_cast(param_1,&ThreadLocalValueHolderBase::typeinfo,
                            &ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
                             ::ValueHolder::typeinfo,0);
  }
  return pVVar4;
}
