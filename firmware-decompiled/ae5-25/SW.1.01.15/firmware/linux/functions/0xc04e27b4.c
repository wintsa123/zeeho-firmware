// 功能：功能未能确认；FUSE的更新路径（fuse_update_attributes），调用 get_jiffies_64、forget_all_cached_acls、fuse_do_getattr。
// 名称：fuse_update_attributes
// 地址：0xc04e27b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
fuse_update_attributes(int param_1,undefined4 *param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;

  uVar4 = *(uint *)(param_1 + 0x140);
  iVar5 = *(int *)(param_1 + 0x144);
  uVar6 = get_jiffies_64();
  if ((int)((iVar5 - (int)((ulonglong)uVar6 >> 0x20)) - (uint)(uVar4 < (uint)uVar6)) < 0) {
    forget_all_cached_acls(param_1);
    uVar1 = fuse_do_getattr(param_1,param_2,param_3);
    uVar2 = 1;
  }
  else {
    uVar1 = 0;
    uVar2 = 0;
    if (param_2 != (undefined4 *)0x0) {
      generic_fillattr(param_1);
      uVar2 = 0;
      uVar1 = 0;
      *(undefined2 *)(param_2 + 3) = *(undefined2 *)(param_1 + 0x148);
      uVar3 = *(undefined4 *)(param_1 + 0x154);
      *param_2 = *(undefined4 *)(param_1 + 0x150);
      param_2[1] = uVar3;
    }
  }
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = uVar2;
  }
  return uVar1;
}
