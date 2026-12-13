// 功能：读取 efuse_available_size_88xx。
// 名称：get_efuse_available_size_88xx
// 地址：0xc0b98
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int get_efuse_available_size_88xx(int param_1,int *param_2)

{
  int iVar1;

  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","get_efuse_available_size_88xx"
            );
  iVar1 = dump_log_efuse_map_88xx(param_1,1);
  if (iVar1 == 0) {
    *param_2 = *(int *)(param_1 + 0xbc) - (*(int *)(param_1 + 0x130) + *(int *)(param_1 + 0xe8));
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n",
               "get_efuse_available_size_88xx");
  }
  return iVar1;
}
