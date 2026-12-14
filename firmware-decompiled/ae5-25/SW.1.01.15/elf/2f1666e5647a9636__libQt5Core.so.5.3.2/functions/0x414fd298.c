// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414fd1e8、FUN_41501c6c，操作全局量 LAB_414fd300，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414fd298
// 地址：0x414fd298
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint * FUN_414fd298(uint *param_1,ushort *param_2)

{
  int iVar1;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  ushort local_24;
  undefined1 auStack_20 [8];

  FUN_414fd1e8(&local_30);
  local_28 = (uint)*param_2;
  local_24 = 0;
  FUN_414fd1e8(auStack_20,&local_28);
  iVar1 = FUN_41501c6c(auStack_20,local_30,local_2c);
  if (iVar1 == 0) {
    local_24 = param_2[2];
    if (local_24 != 0) {
      local_28 = (uint)*param_2;
      FUN_414fd1e8(auStack_20,&local_28);
      iVar1 = FUN_41501c6c(auStack_20,local_30,local_2c);
      if (iVar1 != 0) goto LAB_414fd300;
    }
    if (param_2[1] != 0) {
      local_24 = 0;
      local_28 = CONCAT22(param_2[1],*param_2);
      FUN_414fd1e8(auStack_20,&local_28);
      iVar1 = FUN_41501c6c(auStack_20,local_30,local_2c);
      if (iVar1 != 0) goto LAB_414fd300;
    }
    *param_1 = local_30;
    local_24 = (ushort)local_2c;
  }
  else {
LAB_414fd300:
    *param_1 = local_28;
  }
  *(ushort *)(param_1 + 1) = local_24;
  return param_1;
}
