// 功能：功能未能确认；输入设备的添加路径（input_add_uevent_bm_var），调用 add_uevent_var、input_print_bitmap。
// 名称：input_add_uevent_bm_var
// 地址：0xc05e63a4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
input_add_uevent_bm_var(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = add_uevent_var(param_1,"%s",param_2);
  if (iVar1 == 0) {
    uVar2 = input_print_bitmap(*(int *)(param_1 + 0x890) + 0x8f + param_1,
                               0x800 - *(int *)(param_1 + 0x890),param_3,param_4,0);
    if (uVar2 < 0x800U - *(int *)(param_1 + 0x890)) {
      *(uint *)(param_1 + 0x890) = uVar2 + *(int *)(param_1 + 0x890);
      return 0;
    }
  }
  return 0xfffffff4;
}
