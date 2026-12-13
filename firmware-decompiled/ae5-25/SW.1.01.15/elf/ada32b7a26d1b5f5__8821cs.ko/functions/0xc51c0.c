// 功能：重置 ofld_feature_88xx。
// 名称：reset_ofld_feature_88xx
// 地址：0xc51c0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 reset_ofld_feature_88xx(int param_1,undefined4 param_2)

{
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","reset_ofld_feature_88xx");
  switch(param_2) {
  case 0:
    *(undefined4 *)(param_1 + 0x15c) = 1;
    *(undefined4 *)(param_1 + 0x158) = 0;
    break;
  case 1:
  case 2:
  case 3:
    *(undefined4 *)(param_1 + 0x150) = 1;
    *(undefined4 *)(param_1 + 0x14c) = 0;
    break;
  case 4:
    *(undefined4 *)(param_1 + 0x170) = 1;
    break;
  case 5:
    *(undefined4 *)(param_1 + 0x17c) = 1;
    break;
  case 6:
    *(undefined4 *)(param_1 + 0x184) = 1;
    break;
  default:
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]invalid feature id\n");
    return 0x40;
  case 9:
    *(undefined4 *)(param_1 + 0x168) = 1;
    *(undefined4 *)(param_1 + 0x164) = 0;
    break;
  case 10:
    *(undefined4 *)(param_1 + 0x18c) = 1;
    break;
  case 0xb:
    *(undefined4 *)(param_1 + 0x1a4) = 1;
    break;
  case 0xc:
    *(undefined4 *)(param_1 + 0x1ac) = 1;
    break;
  case 0xd:
    *(undefined4 *)(param_1 + 0x1c0) = 1;
    *(undefined4 *)(param_1 + 0x1bc) = 0;
    break;
  case 0xe:
    *(undefined4 *)(param_1 + 0x194) = 1;
    break;
  case 0xf:
    *(undefined4 *)(param_1 + 0x15c) = 1;
    *(undefined4 *)(param_1 + 0x158) = 0;
    *(undefined4 *)(param_1 + 0x150) = 1;
    *(undefined4 *)(param_1 + 0x14c) = 0;
    *(undefined4 *)(param_1 + 0x168) = 1;
    *(undefined4 *)(param_1 + 0x164) = 0;
    *(undefined4 *)(param_1 + 0x170) = 1;
    *(undefined4 *)(param_1 + 0x17c) = 1;
    *(undefined4 *)(param_1 + 0x184) = 1;
    *(undefined4 *)(param_1 + 0x18c) = 1;
    *(undefined4 *)(param_1 + 0x1a4) = 1;
    *(undefined4 *)(param_1 + 0x1ac) = 1;
    *(undefined4 *)(param_1 + 0x1c0) = 1;
    *(undefined4 *)(param_1 + 0x1bc) = 0;
  }
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","reset_ofld_feature_88xx");
  return 0;
}
