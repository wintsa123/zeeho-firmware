// 功能：功能未能确认；可见对 strndup_user、copy_mount_options 的调用。
// 名称：sys_mount
// 地址：0xc04a77f8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sys_mount(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if (param_3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = strndup_user(param_3,0x1000);
    if (0xfffff000 < uVar1) {
      return uVar1;
    }
  }
  uVar2 = 0;
  if ((param_1 == 0) || (uVar2 = strndup_user(param_1,0x1000), uVar2 < 0xfffff001)) {
    uVar3 = copy_mount_options(param_5);
    uVar4 = uVar3;
    if (uVar3 < 0xfffff001) {
      uVar4 = do_mount(uVar2,param_2,uVar1,param_4,uVar3);
      kfree(uVar3);
    }
    kfree(uVar2);
    uVar2 = uVar4;
  }
  kfree(uVar1);
  return uVar2;
}
