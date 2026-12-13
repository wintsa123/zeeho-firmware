// 功能：读取 hw_value_8821c。
// 名称：get_hw_value_8821c
// 地址：0xc7dc4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 get_hw_value_8821c(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;

  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","get_hw_value_8821c");
  if (param_3 == (undefined4 *)0x0) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]null pointer\n");
    uVar2 = 0x2c;
  }
  else {
    iVar1 = get_hw_value_88xx(param_1,param_2,param_3);
    uVar2 = 0;
    if (iVar1 != 0) {
      if (param_2 == 0x14) {
        *param_3 = 0x28000;
      }
      else if (1 < param_2 - 0x21U) {
        return 0x12;
      }
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","get_hw_value_8821c");
      uVar2 = 0;
    }
  }
  return uVar2;
}
