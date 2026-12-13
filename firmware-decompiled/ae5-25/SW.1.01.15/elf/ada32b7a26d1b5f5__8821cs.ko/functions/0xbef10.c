// 功能：功能未能确认；根据 param_2 分派处理分支。
// 名称：cfg_drv_rsvd_pg_num_88xx
// 地址：0xbef10
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg_drv_rsvd_pg_num_88xx(int param_1,undefined4 param_2)

{
  if ((*(byte *)(param_1 + 0x104) & 4) == 0) {
    return 1;
  }
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","cfg_drv_rsvd_pg_num_88xx");
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]pg_num = %d\n",param_2);
  switch(param_2) {
  case 0:
    *(undefined2 *)(param_1 + 0x1ec) = 8;
    break;
  case 1:
    *(undefined2 *)(param_1 + 0x1ec) = 0x10;
    break;
  case 2:
    *(undefined2 *)(param_1 + 0x1ec) = 0x18;
    break;
  case 3:
    *(undefined2 *)(param_1 + 0x1ec) = 0x20;
    break;
  case 4:
    *(undefined2 *)(param_1 + 0x1ec) = 0x40;
    break;
  case 5:
    *(undefined2 *)(param_1 + 0x1ec) = 0x80;
    break;
  case 6:
    *(undefined2 *)(param_1 + 0x1ec) = 0x100;
  }
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","cfg_drv_rsvd_pg_num_88xx");
  return 0;
}
