// 功能：功能未能确认；根据 param_2 分派处理分支。
// 名称：phydm_adaptivity_info_init
// 地址：0xd8e0a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_adaptivity_info_init(int param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;

  uVar1 = (undefined1)param_3;
  switch(param_2) {
  case 0:
    *(bool *)(param_1 + 0x1269) = param_3 != 0;
    return;
  case 1:
    *(undefined1 *)(param_1 + 0x1267) = uVar1;
    return;
  case 2:
    *(undefined1 *)(param_1 + 0x1268) = uVar1;
    return;
  case 3:
    *(undefined1 *)(param_1 + 0x167b) = uVar1;
    return;
  case 6:
    *(undefined1 *)(param_1 + 0x1698) = uVar1;
  }
  return;
}
