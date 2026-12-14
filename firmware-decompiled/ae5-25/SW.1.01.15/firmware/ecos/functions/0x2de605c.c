// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02de5b4e、FUN_ram_02de5df2、FUN_ram_02de5f64、FUN_ram_02de5fba，操作全局量 LAB_ram_02de6110、LAB_ram_02de60fa，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02de605c
// 地址：0x2de605c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02de605c(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int *param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined4 local_1c;

  iVar1 = FUN_ram_02de5b4e(*param_2);
  if (iVar1 == 0x666d7420) {
    local_1c = FUN_ram_02de5df2(param_1,param_2,param_3,param_5);
  }
  else {
    if ((iVar1 < 0x666d7421) && (iVar1 != 0x63756520)) {
      if (iVar1 < 0x63756521) {
        if ((iVar1 != 0x4c495354) && (iVar1 == 0x52494646)) {
          iVar1 = 0xc;
          local_1c = 0;
          goto LAB_ram_02de6110;
        }
      }
      else if (iVar1 == 0x64617461) {
        local_1c = FUN_ram_02de5f64(param_1,param_2,param_3,param_5);
        goto LAB_ram_02de60fa;
      }
    }
    local_1c = FUN_ram_02de5fba(param_1,param_2,param_3,param_5);
  }
LAB_ram_02de60fa:
  iVar1 = param_2[1] + 8;
LAB_ram_02de6110:
  *param_4 = iVar1;
  return local_1c;
}
