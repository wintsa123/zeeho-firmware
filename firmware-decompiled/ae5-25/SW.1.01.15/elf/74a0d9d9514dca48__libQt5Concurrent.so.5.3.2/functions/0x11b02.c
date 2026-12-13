// 功能：ThreadEngineBase：启动 SingleThreaded。
// 名称：startSingleThreaded
// 地址：0x11b02
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtConcurrent::ThreadEngineBase::startSingleThreaded() */

void __thiscall QtConcurrent::ThreadEngineBase::startSingleThreaded(ThreadEngineBase *this)

{
  int iVar1;

  (**(code **)(*(int *)this + 0xc))();
  do {
    iVar1 = (**(code **)(*(int *)this + 0x14))(this);
  } while (iVar1 != 1);
                    /* WARNING: Could not recover jumptable at 0x00011b22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x10))(this);
  return;
}
