// 功能：构造 NetworkDetector 对象。
// 名称：NetworkDetector
// 地址：0x16a22
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000169dc) */
/* WARNING: Removing unreachable block (ram,0x000168e8) */
/* service_utils::NetworkDetector::NetworkDetector(bool) */

NetworkDetector * __thiscall
service_utils::NetworkDetector::NetworkDetector(NetworkDetector *this,bool param_1)

{
  int iVar1;
  NetworkDetector *pNStack_48;
  code *pcStack_44;
  undefined1 auStack_40 [28];

  android::RefBase::RefBase((RefBase *)(this + 0x60));
  *(undefined4 *)this = 0x29ebc;
  *(undefined4 *)(this + 0x60) = 0x29ee0;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 4),8,7);
  *(undefined ***)(this + 4) = &PTR__SortedVector_00029df4;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x18),(pthread_mutexattr_t *)0x0);
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x30),0x2c,0);
  *(undefined ***)(this + 0x30) = &PTR__SortedVector_00029e20;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x44),8,0);
  *(undefined ***)(this + 0x44) = &PTR__SortedVector_00029e4c;
  FUN_00016658(auStack_40,"NetworkDetector","NetworkDetector","NetworkDetector",1);
  android::VectorImpl::clear();
  android::VectorImpl::clear();
  android::VectorImpl::clear();
  this[0x5c] = (NetworkDetector)0x0;
  pcStack_44 = detectorNotifier;
  pNStack_48 = this;
  iVar1 = NetlinkDetectorCreate(&pNStack_48);
  *(int *)(this + 0x58) = iVar1;
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mDetector","src/NetworkDetector.cpp",0x11a,
                  "service_utils::NetworkDetector::NetworkDetector(bool)");
  }
  if (param_1) {
    start(this);
  }
  FUN_00016754(auStack_40);
  return this;
}
