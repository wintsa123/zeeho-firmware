// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：__next_zones_zonelist
// 地址：0xc047443c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __next_zones_zonelist(int param_1,uint param_2,int param_3)

{
  uint *puVar1;

  if (param_3 == 0) {
    if (param_2 < *(uint *)(param_1 + 4)) {
      do {
        puVar1 = (uint *)(param_1 + 0xc);
        param_1 = param_1 + 8;
      } while (param_2 < *puVar1);
      return;
    }
  }
  else {
    if (*(uint *)(param_1 + 4) <= param_2) {
      return;
    }
    do {
      puVar1 = (uint *)(param_1 + 0xc);
      param_1 = param_1 + 8;
    } while (param_2 < *puVar1);
  }
  return;
}
