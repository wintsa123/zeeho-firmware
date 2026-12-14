// 功能：实现 AcquireLockExclusive：查询、读取或获取所需数据；调用 webrtc::RWLockPosix::AcquireLockExclusive，操作全局量 LAB_000251c4，返回处理结果。
// 名称：AcquireLockExclusive
// 地址：0x436ec
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::RWLockPosix::AcquireLockExclusive() */

void __thiscall webrtc::RWLockPosix::AcquireLockExclusive(RWLockPosix *this)

{
  (*(code *)&LAB_000251c4)(this + 4);
  return;
}
