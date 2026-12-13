// 功能：功能未能确认；可见对 find_get_pid、get_task_pid 的调用。
// 名称：sys_wait4
// 地址：0xc0420fa4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_wait4(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;

  if ((param_3 & 0x1ffffff4) == 0) {
    if (param_1 == -0x80000000) {
      uVar2 = 0xfffffffd;
    }
    else {
      if (param_1 == -1) {
        uVar2 = 3;
        uVar1 = 0;
      }
      else if (param_1 < 0) {
        uVar2 = 1;
        uVar1 = find_get_pid(-param_1);
      }
      else if (param_1 == 0) {
        uVar2 = 1;
        uVar1 = get_task_pid(*(undefined4 *)(((uint)&uStack_48 & 0xffffe000) + 0xc));
      }
      else {
        uVar1 = find_get_pid();
        uVar2 = 0;
      }
      uStack_44 = param_3 | 4;
      uStack_3c = 0;
      uStack_48 = uVar2;
      uStack_40 = uVar1;
      uStack_38 = param_2;
      uStack_34 = param_4;
      uVar2 = do_wait(&uStack_48);
      put_pid(uVar1);
    }
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
