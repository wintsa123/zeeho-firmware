// 功能：注册 api_87xx。
// 名称：register_api_87xx
// 地址：0xc1108
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 register_api_87xx(int param_1,int param_2)

{
  if (param_2 == 0) {
    return 0x2c;
  }
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","register_api_87xx");
  (**(code **)(*(int *)(param_1 + 0x108) + 0x50))
            (*(undefined4 *)(param_1 + 0xfc),param_1 + 0xe0,param_2,1);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","register_api_87xx");
  return 0;
}
