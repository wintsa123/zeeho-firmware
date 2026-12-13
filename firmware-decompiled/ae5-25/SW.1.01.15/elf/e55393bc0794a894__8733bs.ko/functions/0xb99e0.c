// 功能：读取 used_cam_entry_num_87xx。
// 名称：get_used_cam_entry_num_87xx
// 地址：0xb99e0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 get_used_cam_entry_num_87xx(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","get_used_cam_entry_num_87xx");
  switch(param_2) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 7:
  case 9:
  case 10:
    uVar1 = 1;
    break;
  case 5:
  case 6:
  case 8:
    uVar1 = 2;
    break;
  default:
    uVar1 = 0;
  }
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","get_used_cam_entry_num_87xx");
  return uVar1;
}
