// 功能：在哈希表中创建条目：校验表并按哈希定位槽，若键已存在则输出已有槽地址并标记非新建；否则检查条目数是否超过扩容阈值，必要时先扩容重哈希，再为新条目分配槽并写入，输出槽地址和新建标志。
// 名称：aws_hash_table_create
// 地址：0x566b96
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_hash_table_create(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *local_50;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined8 local_18;
  int local_c;

  local_c = *param_1;
  local_18 = FUN_00566110(local_c,param_2);
  uVar2 = (undefined4)((ulonglong)local_18 >> 0x20);
  local_50 = param_4;
  if (param_4 == (undefined4 *)0x0) {
    local_50 = &local_28;
  }
  local_1c = FUN_005666f0(local_c,uVar2,(int)local_18,uVar2,param_2,&local_20,&local_24);
  if (local_1c == 0) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = local_20;
    }
    *local_50 = 0;
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_005647c0(*(undefined4 *)(local_c + 0x18),1,&local_2c);
    if (iVar3 == 0) {
      uVar1 = local_18;
      if (*(uint *)(local_c + 0x1c) < local_2c) {
        iVar3 = FUN_00566ab8(param_1);
        if (iVar3 != 0) {
          return iVar3;
        }
        local_c = *param_1;
        local_24 = 0;
        local_1c = 0;
        uVar1 = local_18;
      }
      local_18._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
      *(int *)(local_c + 0x18) = *(int *)(local_c + 0x18) + 1;
      uVar2 = FUN_00566954(local_c,local_18._4_4_,param_2,0,uVar1,local_24);
      local_18 = uVar1;
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = uVar2;
      }
      *local_50 = 1;
      iVar3 = 0;
    }
    else {
      iVar3 = -1;
    }
  }
  return iVar3;
}
