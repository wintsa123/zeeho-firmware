// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02dcd5a0、FUN_ram_02dcd440、FUN_ram_02dcd638、FUN_ram_02dcd4ae，使用字符串 "[ES][Err][%s:%d]%s"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_ram_02dcba88
// 地址：0x2dcba88
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 FUN_ram_02dcba88(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x6d0) == 0) {
    FUN_ram_02e6869e("[ES][Err][%s:%d]%s","PE_ES_Control",0xa0b,"control failed.\n");
    return 9;
  }
  if (*(char *)(param_1 + 0x6d5) != '\0') {
    FUN_ram_02e6869e("[ES][Err][%s:%d]%s","PE_ES_Control",0xa12,
                     "PE_ES_Control cannt be called when this is configured as decoder api.\n");
    return true;
  }
  switch(param_2) {
  case 1:
    iVar2 = FUN_ram_02dcd5a0(param_1);
    break;
  case 2:
    iVar2 = FUN_ram_02dcd440(param_1);
    break;
  default:
    FUN_ram_02e6869e("[%s] unknow cmd %d\n","PE_ES_Control",param_2);
    return false;
  case 4:
    iVar2 = FUN_ram_02dcd638(param_1,param_2,*param_3,param_3[1]);
    iVar1 = FUN_ram_02dcd4ae(param_1);
    if (iVar1 != 1) {
      return true;
    }
    break;
  case 5:
    iVar2 = FUN_ram_02dcd2a8(param_1,param_2,*param_3,param_3[1]);
    break;
  case 7:
    iVar2 = FUN_ram_02dcd4ae(param_1);
  }
  return iVar2 != 1;
}
