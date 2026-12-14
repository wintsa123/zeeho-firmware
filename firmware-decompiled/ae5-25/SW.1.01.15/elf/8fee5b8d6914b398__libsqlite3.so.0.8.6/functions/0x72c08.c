// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006ecf4、CARRY4、sqlite3_bind_int64、sqlite3_step、FUN_0002fe9c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00072c08
// 地址：0x72c08
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00072c08(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,
                int param_6)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  undefined4 local_44;
  undefined8 local_40;
  undefined4 local_38 [3];

  iVar3 = FUN_0006ecf4(param_1,0x25,&local_44,0);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = param_6 * 3 + (uint)CARRY4(param_5,param_5) + (uint)CARRY4(param_5,param_5 * 2);
  uVar8 = -(iVar3 >> 0x1f);
  iVar3 = iVar3 + (uint)CARRY4(param_5 * 3,uVar8);
  sqlite3_bind_int64(local_44,1,param_3 + 1,param_4 + (uint)(0xfffffffe < param_3));
  uVar6 = param_4 >> 0x1f & 0x3ff;
  sqlite3_bind_int64(local_44,2,uVar6 + param_3 | 0x3ff,param_4 + (uint)CARRY4(uVar6,param_3));
  iVar7 = iVar3 >> 1;
  bVar1 = false;
  while (iVar4 = sqlite3_step(local_44), iVar4 == 100) {
    local_40 = 0;
    FUN_0002fe9c();
    bVar1 = true;
    bVar9 = (param_5 * 3 + uVar8 >> 1 | iVar3 * -0x80000000) < (uint)local_40;
    if (local_40._4_4_ < (int)(uint)((uint)local_40 == 0) ||
        (int)((iVar7 - local_40._4_4_) - (uint)bVar9) < 0 !=
        (SBORROW4(iVar7,local_40._4_4_) != SBORROW4(iVar7 - local_40._4_4_,(uint)bVar9))) {
      iVar3 = sqlite3_reset(local_44);
      return iVar3;
    }
  }
  iVar3 = sqlite3_reset(local_44,2,local_38,&local_40);
  if (bVar1) {
    local_40 = local_40 & 0xffffffff00000000;
    local_38[0] = 0;
    if (((iVar3 == 0) && (iVar3 = FUN_0006ecf4(param_1,0x26,&local_40,0), iVar3 == 0)) &&
       (iVar3 = FUN_0006ecf4(param_1,0x27,local_38,0), iVar3 == 0)) {
      sqlite3_bind_int64(local_44,1,param_3,param_4);
      iVar3 = 0;
      while( true ) {
        iVar7 = sqlite3_step(local_44);
        if (iVar7 != 100) break;
        sqlite3_bind_int((uint)local_40,1,iVar3);
        uVar2 = (uint)local_40;
        uVar5 = sqlite3_column_int(local_44,0);
        sqlite3_bind_int(uVar2,2,uVar5);
        uVar2 = (uint)local_40;
        uVar5 = sqlite3_column_int(local_44,1);
        sqlite3_bind_int(uVar2,3,uVar5);
        sqlite3_step((uint)local_40);
        iVar7 = sqlite3_reset((uint)local_40);
        if (iVar7 != 0) {
          sqlite3_reset(local_44);
          return iVar7;
        }
        iVar3 = iVar3 + 1;
      }
      iVar3 = sqlite3_reset(local_44);
      if (iVar3 == 0) {
        sqlite3_bind_int64(local_38[0],1,param_3,param_4);
        sqlite3_step(local_38[0]);
        iVar3 = sqlite3_reset(local_38[0]);
        return iVar3;
      }
    }
  }
  return iVar3;
}
