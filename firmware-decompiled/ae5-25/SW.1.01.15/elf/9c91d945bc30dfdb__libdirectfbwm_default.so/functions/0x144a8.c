// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000140b0、dfb_layer_region_set_configuration、FUN_00012f00、FUN_00011f44、FUN_00012008，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000144a8
// 地址：0x144a8
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

void FUN_000144a8(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar5 = *(int *)(param_2 + 8);
  uVar3 = (uint)*(byte *)(param_1 + 200);
  iVar6 = *(int *)(iVar5 + 4);
  if ((*(char *)(iVar6 + 0xa8) == '\0') && (*(char *)(dfb_config + 0x82) == '\0')) {
    if (param_4 == 0) {
      param_4 = 0;
    }
    else {
      param_4 = 0xff;
    }
  }
  if (param_4 != uVar3) {
    iVar2 = *(int *)(param_1 + 0x184);
    *(uint *)(param_1 + 200) = param_4;
    bVar1 = uVar3 != 0 && param_4 == 0;
    if (iVar2 == 0) {
      FUN_000140b0(param_1,iVar5,0,0,0,1,0);
    }
    else {
      *(char *)(param_2 + 0x50) = (char)param_4;
      dfb_layer_region_set_configuration(iVar2,param_2 + 0x10,0x1000);
    }
    if (uVar3 == 0 && param_4 != 0 || bVar1) {
      if (*(int *)(iVar5 + 0x214) == 0) {
        FUN_00012f00(iVar6,iVar5,param_3);
      }
      if (((bVar1) && (FUN_00011f44(iVar5,param_1), *(int *)(iVar5 + 0x21c) == 0)) &&
         (iVar2 = *(int *)(iVar5 + 0x208), 0 < iVar2)) {
        do {
          iVar2 = iVar2 + -1;
          if (*(int *)(iVar5 + 0x204) == 0) {
            return;
          }
          iVar4 = *(int *)(*(int *)(iVar5 + 0x204) + iVar2 * 4);
          if (iVar4 == 0) {
            return;
          }
          if ((*(int *)(iVar4 + 200) != 0) && (-1 < *(int *)(iVar4 + 0xd0) << 0x13)) {
            FUN_00012008(param_3,iVar6 + 0xa8,iVar5);
            return;
          }
        } while (iVar2 != 0);
      }
    }
  }
  return;
}
