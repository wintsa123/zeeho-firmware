// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009b86a、FUN_00020326、FUN_0009c004、FUN_0002361c、FUN_0003ffa8，使用字符串 "cms_env.c"，并访问全局量 LAB_0009c20a，根据条件分支处理。
// 名称：FUN_0009c04e
// 地址：0x9c04e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0009c04e(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,int param_8,undefined4 param_9)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int local_28;
  undefined4 *local_14;

  local_14 = (undefined4 *)0x0;
  iVar1 = FUN_0009b86a(param_1);
  if (iVar1 == 0) goto LAB_0009c20a;
  if (param_2 == 0) {
    if (param_4 == 0x20) {
      local_28 = 0x316;
    }
    else {
      if (0x20 < param_4) {
LAB_0009c0a8:
        FUN_00020326(0x2e,100,0x76,"cms_env.c",0x1f7);
        goto LAB_0009c20a;
      }
      if (param_4 == 0x10) {
        local_28 = 0x314;
      }
      else {
        if (param_4 != 0x18) goto LAB_0009c0a8;
        local_28 = 0x315;
      }
    }
  }
  else {
    uVar2 = FUN_0009c004(param_2);
    if (uVar2 == 0) {
      FUN_00020326(0x2e,100,0x99,"cms_env.c",0x204);
      goto LAB_0009c20a;
    }
    local_28 = param_2;
    if (param_4 != uVar2) {
      FUN_00020326(0x2e,100,0x76,"cms_env.c",0x20b);
      goto LAB_0009c20a;
    }
  }
  local_14 = (undefined4 *)FUN_0002361c(&DAT_000d0174);
  if (local_14 != (undefined4 *)0x0) {
    uVar3 = FUN_0002361c(&DAT_000cff90);
    local_14[1] = uVar3;
    if (local_14[1] != 0) {
      *local_14 = 2;
      puVar4 = (undefined4 *)local_14[1];
      if (param_8 != 0) {
        iVar5 = puVar4[1];
        uVar3 = FUN_0002361c(&DAT_000cfb5c);
        *(undefined4 *)(iVar5 + 8) = uVar3;
        if (*(int *)(puVar4[1] + 8) == 0) goto LAB_0009c1ee;
      }
      iVar1 = FUN_0003ffa8(*(undefined4 *)(iVar1 + 8),local_14);
      if (iVar1 != 0) {
        *puVar4 = 4;
        puVar4[4] = param_3;
        puVar4[5] = param_4;
        FUN_00027974(*(undefined4 *)puVar4[1],param_5,param_6);
        *(undefined4 *)(puVar4[1] + 4) = param_7;
        if (*(int *)(puVar4[1] + 8) != 0) {
          **(int **)(puVar4[1] + 8) = param_8;
          *(undefined4 *)(*(int *)(puVar4[1] + 8) + 4) = param_9;
        }
        uVar6 = puVar4[2];
        uVar3 = FUN_0002bf8a(local_28);
        FUN_00043696(uVar6,uVar3,0xffffffff,0);
        return local_14;
      }
    }
  }
LAB_0009c1ee:
  FUN_00020326(0x2e,100,0x41,"cms_env.c",0x240);
LAB_0009c20a:
  if (local_14 != (undefined4 *)0x0) {
    FUN_00023c28(local_14,&DAT_000d0174);
  }
  return (undefined4 *)0x0;
}
