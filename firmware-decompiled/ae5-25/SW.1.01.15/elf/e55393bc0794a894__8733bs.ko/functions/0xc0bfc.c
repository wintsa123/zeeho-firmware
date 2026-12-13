// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x110 处的操作。
// 名称：cfg_max_dl_size_87xx
// 地址：0xc0bfc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg_max_dl_size_87xx(int param_1,uint param_2)

{
  undefined4 uVar1;

  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","cfg_max_dl_size_87xx");
  if (param_2 < 0x7c01) {
    if ((param_2 & 1) == 0) {
      *(uint *)(param_1 + 0x110) = param_2;
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]Cfg max size:%X\n",param_2);
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","cfg_max_dl_size_87xx");
      uVar1 = 0;
    }
    else {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]not multiple of 2!\n");
      uVar1 = 0x4e;
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]size > max dl size!\n");
    uVar1 = 0x4e;
  }
  return uVar1;
}
