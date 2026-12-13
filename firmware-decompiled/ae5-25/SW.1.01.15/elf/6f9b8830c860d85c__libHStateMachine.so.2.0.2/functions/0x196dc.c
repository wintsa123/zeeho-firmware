// 功能：StateMachine：读取 LogRec。
// 名称：getLogRec
// 地址：0x196dc
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::StateMachine::getLogRec(int) */

int HierarchicalStateMachine::StateMachine::getLogRec(int param_1)

{
  int iVar1;
  int in_r1;
  uint uVar2;
  int in_r2;
  uint uVar3;
  undefined8 uVar4;
  AutoTrace aAStack_cc [52];
  LogRec aLStack_98 [60];
  LogRec aLStack_5c [64];

  AutoTrace::AutoTrace(aAStack_cc,"StateMachine","getLogRec",true);
  LogRec::LogRec(aLStack_98);
  if (*(int *)(in_r1 + 0x10) != 0) {
    iVar1 = __dynamic_cast(*(int *)(in_r1 + 0x10),&base::typeinfo,&SmHandler::typeinfo,0);
    if (iVar1 != 0) {
      LogRec::LogRec(aLStack_5c);
      uVar2 = *(int *)(iVar1 + 0x2c) + in_r2;
      if (*(int *)(iVar1 + 0x28) <= (int)uVar2) {
        uVar2 = uVar2 - *(int *)(iVar1 + 0x28);
      }
      uVar4 = CONCAT44(uVar2,*(int *)(iVar1 + 0x1c));
      uVar3 = (*(int *)(iVar1 + 0x20) - *(int *)(iVar1 + 0x1c) >> 2) * -0x11111111;
      if ((int)uVar2 < (int)uVar3) {
        if (uVar3 <= uVar2) {
          std::__throw_out_of_range_fmt
                    ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)");
          LogRec::~LogRec(aLStack_5c);
          LogRec::~LogRec(aLStack_98);
          AutoTrace::~AutoTrace(aAStack_cc);
          uVar4 = __cxa_end_cleanup();
        }
        LogRec::LogRec((LogRec *)param_1,
                       (LogRec *)((int)((ulonglong)uVar4 >> 0x20) * 0x3c + (int)uVar4));
      }
      else {
        LogRec::LogRec((LogRec *)param_1,aLStack_5c);
      }
      LogRec::~LogRec(aLStack_5c);
      goto LAB_00019782;
    }
  }
  LogRec::LogRec((LogRec *)param_1,aLStack_98);
LAB_00019782:
  LogRec::~LogRec(aLStack_98);
  AutoTrace::~AutoTrace(aAStack_cc);
  return param_1;
}
