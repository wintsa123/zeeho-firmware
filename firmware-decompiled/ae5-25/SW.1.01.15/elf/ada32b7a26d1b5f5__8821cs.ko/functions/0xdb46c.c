// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x46e 处的操作。
// 名称：phydm_adaptivity_info_update
// 地址：0xdb46c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_adaptivity_info_update(int param_1,int param_2,undefined1 param_3)

{
  if (param_2 == 4) {
    *(undefined1 *)(param_1 + 0x46e) = param_3;
    return;
  }
  if (param_2 == 5) {
    *(undefined1 *)(param_1 + 0x46f) = param_3;
    return;
  }
  return;
}
