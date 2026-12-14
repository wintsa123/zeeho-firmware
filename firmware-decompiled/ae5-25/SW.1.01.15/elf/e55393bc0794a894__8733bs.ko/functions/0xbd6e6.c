// 功能：实现 switch_efuse_bank_87xx：处理相关业务逻辑；调用 cnv_efuse_state_87xx，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：switch_efuse_bank_87xx
// 地址：0xbd6e6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 switch_efuse_bank_87xx(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x104);
  iVar1 = cnv_efuse_state_87xx(param_1,1,param_3,param_4,param_4);
  uVar3 = 0x44;
  if ((iVar1 == 0) &&
     (uVar2 = (**(code **)(iVar4 + 200))(param_1,0x35), uVar3 = 0, (uVar2 & 3) != param_2)) {
    (**(code **)(iVar4 + 0xcc))(param_1,0x35,uVar2 & 0xfc | param_2 & 0xff);
    uVar2 = (**(code **)(iVar4 + 200))(param_1,0x35);
    if ((uVar2 & 3) != param_2) {
      uVar3 = 0x52;
    }
  }
  return uVar3;
}
