// 功能：构造 NetworkDetector 对象。
// 名称：NetworkDetector
// 地址：0x16a18
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000168d8) */
/* WARNING: Removing unreachable block (ram,0x000168fe) */
/* service_utils::NetworkDetector::NetworkDetector(bool) */

NetworkDetector * __thiscall
service_utils::NetworkDetector::NetworkDetector(NetworkDetector *this,bool param_1)

{
  int iVar1;
  int in_r2;
  NetworkDetector *local_48;
  code *local_44;
  undefined1 auStack_40 [28];

  iVar1 = *(int *)(uint)param_1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = ((int *)(uint)param_1)[1];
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
  local_44 = detectorNotifier;
  local_48 = this;
  iVar1 = NetlinkDetectorCreate(&local_48);
  *(int *)(this + 0x58) = iVar1;
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mDetector","src/NetworkDetector.cpp",0x11a,
                  "service_utils::NetworkDetector::NetworkDetector(bool)");
  }
  if (in_r2 != 0) {
    start(this);
  }
  FUN_00016754(auStack_40);
  return this;
}
