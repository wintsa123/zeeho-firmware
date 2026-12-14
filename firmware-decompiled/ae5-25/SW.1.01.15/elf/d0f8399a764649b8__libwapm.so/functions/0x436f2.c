// 功能：实现 ReleaseLockExclusive：清理、释放相关资源或注销对象；调用 webrtc::RWLockPosix::ReleaseLockExclusive，操作全局量 LAB_00025a44，返回处理结果。
// 名称：ReleaseLockExclusive
// 地址：0x436f2
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::RWLockPosix::ReleaseLockExclusive() */

void __thiscall webrtc::RWLockPosix::ReleaseLockExclusive(RWLockPosix *this)

{
  (*(code *)&LAB_00025a44)(this + 4);
  return;
}
