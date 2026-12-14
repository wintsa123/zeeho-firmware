// 功能：实现 print：输出日志或调试信息；调用 android::CallStack::print、get_backtrace_symbols、free_backtrace_symbols，包含循环遍历，返回处理结果。
// 名称：print
// 地址：0x1fc8c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::CallStack::print(android::Printer&) const */

void __thiscall android::CallStack::print(CallStack *this,Printer *param_1)

{
  int iVar1;
  CallStack *pCVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 auStack_350 [2];
  undefined1 auStack_348 [804];

  pCVar2 = this + 4;
  iVar1 = -(*(int *)this * 0x14 + 7U & 0xfffffff8);
  puVar4 = auStack_348 + iVar1;
  get_backtrace_symbols(pCVar2,*(int *)this,puVar4);
  for (uVar3 = 0; uVar3 < *(uint *)this; uVar3 = uVar3 + 1) {
    *(undefined4 *)((int)auStack_350 + iVar1) = 800;
    format_backtrace_line(uVar3,pCVar2,puVar4 + uVar3 * 0x14,auStack_348);
    pCVar2 = pCVar2 + 0xc;
    (*(code *)**(undefined4 **)param_1)(param_1,auStack_348);
  }
  free_backtrace_symbols(puVar4);
  return;
}
