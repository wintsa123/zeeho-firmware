// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02e3afc4、FUN_ram_02e3b234，使用字符串 "[Disp][%s:%d] Invalid VPP ID = %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e3f54c
// 地址：0x2e3f54c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e3f54c(uint param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                undefined2 param_5)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int unaff_gp;

  if (1 < param_1) {
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid VPP ID = %d \n","DRV_VPP_Set_VideoOverscan",0x18b7,
                     param_1);
    return 1;
  }
  pcVar3 = (char *)(unaff_gp + 0xa2c + param_1 * 0x18);
  cVar1 = pcVar3[3];
  pcVar3[3] = '\0';
  if (*pcVar3 == '\0') {
    *pcVar3 = '\x01';
    FUN_ram_02e3afc4();
    FUN_ram_02e3b234(param_1);
  }
  *(undefined2 *)(unaff_gp + 0xa1c + param_1 * 8) = param_2;
  iVar2 = unaff_gp + 0xa1c + param_1 * 8;
  *(undefined2 *)(iVar2 + 2) = param_3;
  *(undefined2 *)(iVar2 + 4) = param_4;
  *(undefined2 *)(iVar2 + 6) = param_5;
  *(char *)(unaff_gp + 0xa2c + param_1 * 0x18 + 3) = cVar1;
  return 0;
}
