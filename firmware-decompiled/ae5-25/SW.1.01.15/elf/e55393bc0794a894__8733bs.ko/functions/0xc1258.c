// 功能：重置 ofld_feature_87xx。
// 名称：reset_ofld_feature_87xx
// 地址：0xc1258
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 reset_ofld_feature_87xx(int param_1,undefined4 param_2)

{
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","reset_ofld_feature_87xx");
  switch(param_2) {
  case 0:
    *(undefined4 *)(param_1 + 0x138) = 1;
    *(undefined4 *)(param_1 + 0x134) = 0;
    break;
  case 1:
  case 2:
  case 3:
    *(undefined4 *)(param_1 + 300) = 1;
    *(undefined4 *)(param_1 + 0x128) = 0;
    break;
  case 4:
    *(undefined4 *)(param_1 + 0x14c) = 1;
    break;
  case 5:
    *(undefined4 *)(param_1 + 0x158) = 1;
    break;
  case 6:
    *(undefined4 *)(param_1 + 0x160) = 1;
    break;
  default:
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]invalid feature id\n");
    return 0x40;
  case 9:
    *(undefined4 *)(param_1 + 0x144) = 1;
    *(undefined4 *)(param_1 + 0x140) = 0;
    break;
  case 10:
    *(undefined4 *)(param_1 + 0x168) = 1;
    break;
  case 0xb:
    *(undefined4 *)(param_1 + 0x180) = 1;
    break;
  case 0xc:
    *(undefined4 *)(param_1 + 0x188) = 1;
    break;
  case 0xd:
    *(undefined4 *)(param_1 + 0x19c) = 1;
    *(undefined4 *)(param_1 + 0x198) = 0;
    break;
  case 0xe:
    *(undefined4 *)(param_1 + 0x170) = 1;
    break;
  case 0xf:
    *(undefined4 *)(param_1 + 0x138) = 1;
    *(undefined4 *)(param_1 + 0x134) = 0;
    *(undefined4 *)(param_1 + 300) = 1;
    *(undefined4 *)(param_1 + 0x128) = 0;
    *(undefined4 *)(param_1 + 0x144) = 1;
    *(undefined4 *)(param_1 + 0x140) = 0;
    *(undefined4 *)(param_1 + 0x14c) = 1;
    *(undefined4 *)(param_1 + 0x158) = 1;
    *(undefined4 *)(param_1 + 0x160) = 1;
    *(undefined4 *)(param_1 + 0x168) = 1;
    *(undefined4 *)(param_1 + 0x180) = 1;
    *(undefined4 *)(param_1 + 0x188) = 1;
    *(undefined4 *)(param_1 + 0x19c) = 1;
    *(undefined4 *)(param_1 + 0x198) = 0;
  }
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","reset_ofld_feature_87xx");
  return 0;
}
