// 功能：实现 run：解析输入并执行相应处理流程；调用 android::Thread::run、Mutex::lock、RefBase::incStrong、RefBase::decStrong、androidCreateRawThreadEtc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：run
// 地址：0x1d448
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Thread::run(char const*, int, unsigned int) */

undefined4 __thiscall android::Thread::run(Thread *this,char *param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  Mutex *local_24;

  local_24 = (Mutex *)(this + 0xc);
  iVar1 = param_2;
  Mutex::lock(local_24);
  if (this[0x5d] == (Thread)0x0) {
    *(undefined4 *)(this + 0x58) = 0;
    this[0x5c] = (Thread)0x0;
    *(undefined4 *)(this + 8) = 0xffffffff;
    RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
    piVar2 = *(int **)(this + 0x60);
    if (piVar2 != (int *)0x0) {
      RefBase::decStrong((RefBase *)(*(int *)(*piVar2 + -0xc) + (int)piVar2),
                         (sp<android::Thread> *)(this + 0x60));
    }
    this[0x5d] = (Thread)0x1;
    *(Thread **)(this + 0x60) = this;
    if (this[4] == (Thread)0x0) {
      iVar1 = androidCreateRawThreadEtc(_threadLoop,this,param_1,param_2,param_3,this + 8,iVar1);
    }
    else {
      iVar1 = androidCreateThreadEtc(_threadLoop,this,param_1);
    }
    if (iVar1 == 0) {
      this[0x5d] = (Thread)0x0;
      *(undefined4 *)(this + 0x58) = 0x80000000;
      *(undefined4 *)(this + 8) = 0xffffffff;
      sp<android::Thread>::clear((sp<android::Thread> *)(this + 0x60));
      uVar3 = 0x80000000;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0xffffffda;
  }
  Mutex::Autolock::~Autolock((Autolock *)&local_24);
  return uVar3;
}
