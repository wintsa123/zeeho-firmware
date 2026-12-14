// 功能：实现 gost_mac：处理相关业务逻辑；调用 mac_block、memcpy、get_mac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：gost_mac
// 地址：0x18768
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4
gost_mac(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  local_38 = 0;
  local_34 = 0;
  if (param_4 < 8) {
    uVar3 = 0;
    uVar4 = 8;
  }
  else {
    uVar2 = 0;
    uVar3 = 8;
    while( true ) {
      uVar4 = uVar3 + 8;
      mac_block(param_1,&local_38,param_3 + uVar2);
      if (param_4 < uVar4) break;
      uVar2 = uVar3;
      uVar3 = uVar4;
    }
  }
  if (uVar3 < param_4) {
    local_2c = 0;
    local_30 = 0;
    pvVar1 = memcpy(&local_30,(void *)(param_3 + uVar3),param_4 - uVar3);
    mac_block(param_1,&local_38,pvVar1);
    uVar3 = uVar4;
  }
  if (uVar3 == 8) {
    local_2c = 0;
    local_30 = 0;
    mac_block(param_1,&local_38,&local_30);
  }
  get_mac(&local_38,param_2,param_5);
  return 1;
}
