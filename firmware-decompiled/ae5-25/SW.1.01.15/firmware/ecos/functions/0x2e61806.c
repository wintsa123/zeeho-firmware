// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e617d6、FUN_ram_02e614ca、FUN_ram_02e614f2、FUN_ram_02e61722，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e61806
// 地址：0x2e61806
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e61806(undefined4 param_1,undefined4 *param_2,undefined4 param_3,uint *param_4,
                    undefined4 param_5,undefined4 param_6,undefined4 param_7,int *param_8,
                    undefined4 param_9)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 auStack_a0 [16];
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_7c;
  undefined4 local_78;

  uVar3 = *param_4;
  uVar2 = *param_2;
  *param_2 = 0;
  *param_4 = 0;
  if (uVar3 < 5) {
    iVar1 = 6;
  }
  else {
    local_8c = 0;
    local_90 = 0;
    iVar1 = FUN_ram_02e617d6(auStack_a0,param_5,param_6,param_9);
    if (iVar1 == 0) {
      local_8c = param_1;
      local_78 = uVar2;
      FUN_ram_02e614ca(auStack_a0);
      *param_4 = uVar3;
      iVar1 = FUN_ram_02e614f2(auStack_a0,uVar2,param_3,param_4,param_7,param_8);
      if ((iVar1 == 0) && (*param_8 == 3)) {
        iVar1 = 6;
      }
      *param_2 = local_7c;
      FUN_ram_02e61722(auStack_a0,param_9);
      return iVar1;
    }
  }
  return iVar1;
}
