// 功能：GATT UUID 注册指示：构造地址与 UUID/句柄结构，经 mBTGattCbk 事件 0 上报 EVENT_GATT_REGISTER_UUID。
// 名称：AT_INDICATE_GATT_REG_UUID
// 地址：0x4013c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void AT_INDICATE_GATT_REG_UUID
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_28;
  undefined2 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  if (param_1 == (undefined4 *)0x0) {
    local_24 = 0;
    local_28 = 0;
  }
  else {
    local_28 = *param_1;
    local_24 = *(undefined2 *)(param_1 + 1);
  }
  local_20 = 0;
  local_1c = param_2;
  uStack_18 = param_4;
  local_14 = param_3;
  if ((mBTGattCbk == (int *)0x0) || (*mBTGattCbk == 0)) {
    bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_GATT_REG_UUID");
    return;
  }
  bw_debug("[IF]\t","CB: %s->%s:%s","mBTGattCbk","hGattCbk","EVENT_GATT_REGISTER_UUID");
  (*(code *)*mBTGattCbk)(&local_28,0,&local_20);
  return;
}
