// 功能：实现 switch_efuse_bank_88xx：处理相关业务逻辑；调用 cnv_efuse_state_88xx，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：switch_efuse_bank_88xx
// 地址：0xc0144
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 switch_efuse_bank_88xx(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x128);
  if ((_LANCHOR1 == '\0') && (iVar3 = cnv_efuse_state_88xx(param_1,1), iVar3 != 0)) {
    uVar2 = 0x44;
  }
  else {
    uVar1 = (**(code **)(iVar4 + 200))(param_1,0x35);
    if ((uVar1 & 3) == param_2) {
      uVar2 = 0;
    }
    else {
      (**(code **)(iVar4 + 0xcc))(param_1,0x35,uVar1 & 0xfc | param_2 & 0xff);
      uVar1 = (**(code **)(iVar4 + 200))(param_1,0x35);
      if ((uVar1 & 3) == param_2) {
        uVar2 = 0;
      }
      else {
        uVar2 = 0x52;
      }
    }
  }
  return uVar2;
}
