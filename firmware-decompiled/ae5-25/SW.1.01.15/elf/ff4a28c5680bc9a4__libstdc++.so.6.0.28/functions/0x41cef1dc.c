// 功能：实现 sync：执行同步、等待或加解锁操作；调用 std::wistream::sync、sentry::sentry、wios::clear，根据条件分支处理，返回处理结果。
// 名称：sync
// 地址：0x41cef1dc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wistream::sync() */

undefined4 __thiscall std::wistream::sync(wistream *this)

{
  int iVar1;
  undefined4 uVar2;
  sentry local_14 [8];

  sentry::sentry(local_14,this,true);
  if ((local_14[0] == (sentry)0x0) ||
     (*(int **)(this + *(int *)(*(int *)this + -0xc) + 0x7c) == (int *)0x0)) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 0x7c) + 0x18))();
    if (iVar1 == -1) {
      wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
                  *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 1);
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
