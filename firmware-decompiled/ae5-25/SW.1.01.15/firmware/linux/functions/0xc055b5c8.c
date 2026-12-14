// 功能：切换到指定控制台：console_lock 下检查挂起限制，必要时 vc_allocate 分配，set_console 切换，解锁后 vt_waitactive 等待完成并返回状态。
// 名称：vt_move_to_console
// 地址：0xc055b5c8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 vt_move_to_console(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  console_lock();
  uVar2 = _DAT_c084861c;
  if (_DAT_c0848318 != 0) {
    console_unlock();
    return 0;
  }
  if ((param_2 == 0) || (iVar1 = vc_allocate(param_1), iVar1 == 0)) {
    iVar1 = set_console(param_1);
    if (iVar1 == 0) {
      console_unlock();
      iVar1 = vt_waitactive(param_1 + 1);
      if (iVar1 != 0) {
        uVar2 = 0xfffffffc;
      }
    }
    else {
      console_unlock();
      uVar2 = 0xfffffffb;
    }
  }
  else {
    console_unlock();
    uVar2 = 0xffffffe4;
  }
  return uVar2;
}
