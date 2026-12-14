// 功能：实现 keys：处理相关业务逻辑；调用 QJsonObject::keys、FUN_4158f640、FUN_41590914、FUN_414d5462、QListData::append，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：keys
// 地址：0x41590704
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonObject::keys() const */

void QJsonObject::keys(void)

{
  undefined4 *in_r0;
  undefined4 uVar1;
  undefined4 *puVar2;
  int *in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  uint uVar3;
  uint *local_24;
  undefined4 local_20;
  undefined4 local_1c;

  if (*in_r1 == 0) {
    *in_r0 = QListData::shared_null;
  }
  else {
    uVar3 = 0;
    local_24 = (uint *)QListData::shared_null;
    local_20 = in_r2;
    local_1c = in_r3;
    while( true ) {
      if (*(uint *)(in_r1[1] + 4) >> 1 <= uVar3) break;
      uVar1 = FUN_4158f640(in_r1[1],uVar3);
      FUN_41590914(&local_20,uVar1);
      if (*local_24 < 2) {
        local_1c = local_20;
        FUN_414d5462();
        puVar2 = (undefined4 *)QListData::append((QListData *)&local_24);
        *puVar2 = local_1c;
      }
      else {
        puVar2 = (undefined4 *)FUN_414dc92e((QListData *)&local_24,0x7fffffff,1);
        *puVar2 = local_20;
        FUN_414d5462(local_20);
      }
      uVar3 = uVar3 + 1;
      FUN_414d7bdc(&local_20);
    }
    FUN_414e5ca0();
    FUN_414dac86((QListData *)&local_24);
  }
  return;
}
