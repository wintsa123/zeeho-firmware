// 功能：实现 phydm_ext_rf_element_ctrl：处理相关业务逻辑；调用 memset、sscanf、phydm_set_ext_switch，使用字符串 "%d"，根据条件分支处理，包含循环遍历。
// 名称：phydm_ext_rf_element_ctrl
// 地址：0xcc464
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_ext_rf_element_ctrl(undefined4 param_1,int param_2)

{
  char *__s;
  int *piVar1;
  int local_40;
  undefined4 local_3c;

  piVar1 = &local_40;
  memset(&local_40,0,0x28);
  __s = (char *)(param_2 + 0x10);
  do {
    sscanf(__s,"%d",piVar1);
    __s = __s + 0x10;
    piVar1 = (int *)((int)piVar1 + 4);
  } while (__s != (char *)(param_2 + 0x60));
  if (local_40 == 1) {
    phydm_set_ext_switch(param_1,local_3c);
  }
  return;
}
