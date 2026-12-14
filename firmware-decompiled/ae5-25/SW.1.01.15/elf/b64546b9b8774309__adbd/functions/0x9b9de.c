// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009b86a、FUN_0002361c、FUN_0004ad28、FUN_00045742、FUN_00020326，使用字符串 "cms_env.c"，并访问全局量 LAB_0009bb6e，根据条件分支处理。
// 名称：FUN_0009b9de
// 地址：0x9b9de
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0009b9de(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  bool bVar6;
  undefined4 *local_14;

  local_14 = (undefined4 *)0x0;
  iVar1 = FUN_0009b86a(param_1);
  if (iVar1 == 0) goto LAB_0009bb6e;
  local_14 = (undefined4 *)FUN_0002361c(&DAT_000d0174);
  if (local_14 != (undefined4 *)0x0) {
    uVar2 = FUN_0002361c(&DAT_000cfaec);
    local_14[1] = uVar2;
    if (local_14[1] != 0) {
      *local_14 = 0;
      puVar5 = (undefined4 *)local_14[1];
      FUN_0004ad28(param_2,0xffffffff,0xffffffff);
      iVar3 = FUN_00045742(param_2);
      if (iVar3 == 0) {
        FUN_00020326(0x2e,0x65,0x71,"cms_env.c",0xb2);
        goto LAB_0009bb6e;
      }
      FUN_0002963a(param_2 + 0x10,1,3,"cms_env.c",0xb6);
      puVar5[5] = iVar3;
      puVar5[4] = param_2;
      bVar6 = (param_3 & 0x10000) == 0;
      if (bVar6) {
        *puVar5 = 0;
      }
      else {
        *puVar5 = 2;
      }
      iVar4 = FUN_0009a6a6(puVar5[1],param_2,!bVar6);
      if (iVar4 == 0) goto LAB_0009bb6e;
      if ((*(int *)(iVar3 + 0xc) != 0) && (*(int *)(*(int *)(iVar3 + 0xc) + 0x54) != 0)) {
        iVar3 = (**(code **)(*(int *)(iVar3 + 0xc) + 0x54))(iVar3,7,0,local_14);
        if (iVar3 == -2) {
          FUN_00020326(0x2e,0x65,0x7d,"cms_env.c",0xd2);
          goto LAB_0009bb6e;
        }
        if (iVar3 < 1) {
          FUN_00020326(0x2e,0x65,0x6f,"cms_env.c",0xd8);
          goto LAB_0009bb6e;
        }
      }
      iVar1 = FUN_0003ffa8(*(undefined4 *)(iVar1 + 8),local_14);
      if (iVar1 != 0) {
        return local_14;
      }
    }
  }
  FUN_00020326(0x2e,0x65,0x41,"cms_env.c",0xe4);
LAB_0009bb6e:
  if (local_14 != (undefined4 *)0x0) {
    FUN_00023c28(local_14,&DAT_000d0174);
  }
  return (undefined4 *)0x0;
}
