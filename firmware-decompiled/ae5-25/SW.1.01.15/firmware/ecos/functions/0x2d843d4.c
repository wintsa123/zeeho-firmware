// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02e6869e、s、FUN_ram_02d10b6c，使用字符串 "Resource allocation error!%s(),LINE:%d "，并访问全局量 LAB_ram_02d84478，根据条件分支处理。
// 名称：FUN_ram_02d843d4
// 地址：0x2d843d4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d843d4(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;

  puVar1 = (undefined4 *)FUN_ram_02d1b476(0x28);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_ram_02e6869e("Resource allocation error!%s(),LINE:%d\n","CreatePTSsPipeLinkList",199);
    return 0xfffffffa;
  }
  FUN_ram_02d10b6c(puVar1,0,0x28);
  *param_1 = puVar1;
  puVar1[8] = 0;
  puVar1[6] = 1;
  *puVar1 = 0xffffffff;
  puVar1[1] = 0xffffffff;
  puVar1[2] = 0xffffffff;
  puVar1[3] = 0xffffffff;
  iVar4 = 5;
  do {
    puVar2 = (undefined4 *)FUN_ram_02d1b476(0x28);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_ram_02e6869e("Resource allocation error!%s(),LINE:%d\n","CreatePTSsPipeLinkList",0xd7);
      uVar3 = 0xfffffffa;
      puVar2 = puVar1;
      goto LAB_ram_02d84478;
    }
    FUN_ram_02d10b6c(puVar2,0,0x28);
    iVar4 = iVar4 + -1;
    puVar2[6] = puVar1[6] + 1;
    *puVar2 = 0xffffffff;
    puVar2[1] = 0xffffffff;
    puVar2[2] = 0xffffffff;
    puVar2[3] = 0xffffffff;
    puVar1[8] = puVar2;
    puVar1 = puVar2;
  } while (iVar4 != 0);
  uVar3 = 0;
LAB_ram_02d84478:
  puVar2[8] = *param_1;
  return uVar3;
}
