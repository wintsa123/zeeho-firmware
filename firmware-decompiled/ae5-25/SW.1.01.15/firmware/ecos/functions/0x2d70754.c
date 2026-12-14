// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2、FUN_ram_02e6869e、s、FUN_ram_02d6cbce、FUN_ram_02d6daa0，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d70754
// 地址：0x2d70754
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d70754(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte local_21;

  iVar1 = FUN_ram_02d6cba2();
  local_21 = 0;
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",0x780,"DVDVR_UO_Get_TitleDuration");
    return 0xfffffffd;
  }
  if (param_2 == (undefined4 *)0x0) {
    uVar3 = 0x786;
  }
  else {
    FUN_ram_02d6cbce(&local_21);
    if (local_21 < 2) {
      return 1;
    }
    iVar2 = FUN_ram_02d6daa0(param_1,param_3);
    if (iVar2 == 0) {
      if (param_3 == 0) {
        iVar1 = *(int *)(iVar1 + 0x5c);
      }
      else {
        iVar1 = *(int *)(iVar1 + 0x60);
      }
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined4 *)(iVar1 + param_1 * 4 + -4);
      }
      *param_2 = uVar3;
      return 0;
    }
    uVar3 = 0x790;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_uop.c",uVar3,"DVDVR_UO_Get_TitleDuration");
  return 3;
}
