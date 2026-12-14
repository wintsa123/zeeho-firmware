// 功能：实现 gost_mac_iv：处理相关业务逻辑；调用 mac_block、memcpy、get_mac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：gost_mac_iv
// 地址：0x18860
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4
gost_mac_iv(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4,uint param_5,
           undefined4 param_6)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;

  local_38 = *param_3;
  uStack_34 = param_3[1];
  if (param_5 < 8) {
    uVar4 = 8;
    uVar3 = 0;
  }
  else {
    uVar2 = 0;
    uVar3 = 8;
    while( true ) {
      uVar4 = uVar3 + 8;
      mac_block(param_1,&local_38,param_4 + uVar2);
      if (param_5 < uVar4) break;
      uVar2 = uVar3;
      uVar3 = uVar4;
    }
  }
  if (uVar3 < param_5) {
    local_2c = 0;
    local_30 = 0;
    pvVar1 = memcpy(&local_30,(void *)(param_4 + uVar3),param_5 - uVar3);
    mac_block(param_1,&local_38,pvVar1);
    uVar3 = uVar4;
  }
  if (uVar3 == 8) {
    local_2c = 0;
    local_30 = 0;
    mac_block(param_1,&local_38,&local_30);
  }
  get_mac(&local_38,param_2,param_6);
  return 1;
}
