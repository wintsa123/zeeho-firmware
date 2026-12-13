// 功能：读取 efuse_available_size_87xx。
// 名称：get_efuse_available_size_87xx
// 地址：0xbe110
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int get_efuse_available_size_87xx(int param_1,int *param_2)

{
  int iVar1;

  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","get_efuse_available_size_87xx")
  ;
  iVar1 = dump_log_efuse_map_87xx(param_1,1);
  if (iVar1 == 0) {
    *param_2 = *(int *)(param_1 + 0x98) - (*(int *)(param_1 + 0x10c) + *(int *)(param_1 + 0xc4));
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n",
               "get_efuse_available_size_87xx");
  }
  return iVar1;
}
