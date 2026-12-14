// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415783ce、FUN_415783fe、QThread::wait、FUN_4157a8b0、operator_delete，操作全局量 PTR_LAB_415784c6_1_41787618、DAT_4178d704，根据条件分支处理，包含循环遍历。
// 名称：FUN_4157a4b4
// 地址：0x4157a4b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QThread * FUN_4157a4b4(QThread *param_1)

{
  void *pvVar1;
  int iVar2;
  __sighandler_t p_Var3;
  __sighandler_t p_Var4;
  _union_1051 local_ac [36];

  *(undefined ***)param_1 = &PTR_LAB_415784c6_1_41787618;
  FUN_415783ce(DAT_4178d704,&DAT_41683ddc,1,0);
  FUN_415783fe(DAT_4178d704);
  QThread::wait(param_1,0xffffffff);
  FUN_415783fe(DAT_4178d700);
  DAT_4178d700 = 0xffffffff;
  DAT_4178d704 = 0xffffffff;
  FUN_4157a8b0(local_ac,param_1 + 0xc);
  iVar2 = *(int *)((int)local_ac[0] + 0xc);
  p_Var3 = local_ac[0].sa_handler + *(int *)((int)local_ac[0] + 8) * 4 + 0x10;
  while (local_ac[0].sa_handler + iVar2 * 4 + 0x10 != p_Var3) {
    p_Var4 = p_Var3 + 4;
    pvVar1 = *(void **)p_Var3;
    p_Var3 = p_Var4;
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
  }
  FUN_4157a634(local_ac);
  local_ac[0].sa_handler = *(__sighandler_t *)(param_1 + 0xc);
  *(undefined1 **)(param_1 + 0xc) = QHashData::shared_null;
  FUN_4157a604(local_ac);
  sigaction(0x11,(sigaction *)0x0,(sigaction *)local_ac);
  if (local_ac[0].sa_handler == (__sighandler_t)&LAB_415784dc_1) {
    sigaction(0x11,(sigaction *)&DAT_4178d708,(sigaction *)0x0);
  }
  DAT_4178d794 = 0;
  FUN_4157a604(param_1 + 0xc);
  QMutex::~QMutex((QMutex *)(param_1 + 8));
  QThread::~QThread(param_1);
  return param_1;
}
