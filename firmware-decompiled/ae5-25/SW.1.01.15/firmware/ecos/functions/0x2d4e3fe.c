// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02db3ac6、FUN_ram_02d1adb8、FUN_ram_02e6869e、s，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d4e3fe
// 地址：0x2d4e3fe
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4e3fe(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int unaff_gp;
  int local_14;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    uVar3 = 0x2eb;
  }
  else {
    if (param_1 < 3) {
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x18),0xffffffff);
      iVar1 = *(int *)(unaff_gp + -0x25c4);
      *(char *)(iVar1 + 0x56) = (char)param_1;
      if (param_1 == 1) {
        local_14 = 0;
        FUN_ram_02db3ac6(*(undefined4 *)(iVar1 + 0x3c),&local_14);
        uVar2 = *(uint *)(unaff_gp + 0x1f704) & 0x80000000;
        if (local_14 == 0x10) {
          uVar2 = uVar2 | 6;
        }
        else if (local_14 == 8) {
          uVar2 = uVar2 | 5;
        }
        else if (local_14 == 0x40) {
          uVar2 = uVar2 | 8;
        }
        else if (local_14 == 0x20) {
          uVar2 = uVar2 | 7;
        }
        else {
          uVar2 = uVar2 | 2;
        }
        *(uint *)(unaff_gp + 0x1f704) = uVar2;
        uVar2 = *(uint *)(unaff_gp + 0x1f704) & 0x7fffffff;
      }
      else {
        uVar2 = 3;
        if (param_1 != 2) {
          uVar2 = 1;
        }
      }
      *(uint *)(unaff_gp + 0x1f704) = uVar2;
      FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x18),0x2ffd000);
      return 0;
    }
    uVar3 = 0x2f1;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",uVar3,"DVD_PGC_SetState_");
  return 0xffffffff;
}
