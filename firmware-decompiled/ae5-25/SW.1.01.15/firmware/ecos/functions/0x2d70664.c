// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02e6869e、s、FUN_ram_02d6cbce、FUN_ram_02d6daa0，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d70664
// 地址：0x2d70664
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d70664(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte local_31;

  iVar1 = FUN_ram_02d6cba2();
  local_31 = 0;
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x74d,"DVDVR_UO_Get_TitleTXTInfo");
    return 0xfffffffd;
  }
  if (param_2 == 0) {
    uVar3 = 0x753;
  }
  else if (param_3 == 0) {
    uVar3 = 0x75a;
  }
  else {
    FUN_ram_02d6cbce(&local_31);
    if (local_31 < 2) {
      return 1;
    }
    iVar2 = FUN_ram_02d6daa0(param_1,param_4);
    if (iVar2 == 0) {
      if (param_4 == 0) {
        uVar3 = *(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x40) + 4) + param_1 * 0xc + -8);
      }
      else {
        uVar3 = *(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x44) + 4) + param_1 * 0x14 + -8);
      }
      iVar1 = FUN_ram_02e6c14e(param_2,uVar3,param_3);
      if (iVar1 == 0) {
        return 0xfffffffc;
      }
      return 0;
    }
    uVar3 = 0x764;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",uVar3,"DVDVR_UO_Get_TitleTXTInfo");
  return 3;
}
