// 功能：实现 cfg_tsf_rst_87xx：处理相关业务逻辑；使用字符串 "[TRACE]%s ===> "，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：cfg_tsf_rst_87xx
// 地址：0xb9198
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg_tsf_rst_87xx(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x104);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","cfg_tsf_rst_87xx");
  switch(param_2) {
  case 0:
    bVar2 = 1;
    break;
  case 1:
    bVar2 = 2;
    break;
  case 2:
    bVar2 = 4;
    break;
  case 3:
    bVar2 = 8;
    break;
  case 4:
    bVar2 = 0x10;
    break;
  default:
    bVar2 = 0;
  }
  bVar1 = (**(code **)(iVar3 + 200))(param_1,0x553);
  (**(code **)(iVar3 + 0xcc))(param_1,0x553,bVar2 | bVar1);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","cfg_tsf_rst_87xx");
  return 0;
}
