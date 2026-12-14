// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d54cd2、FUN_ram_02d5b800，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5dde8
// 地址：0x2d5dde8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5dde8(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_1d;
  int local_1c;

  local_1c = 0;
  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    uVar2 = 0x1ba1;
  }
  else {
    iVar1 = *(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38);
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0x20) == 0)) {
      uVar2 = 0x1ba7;
    }
    else {
      if (param_1 == (undefined4 *)0x0) {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x1bad,
                         "DVD_GCU_Get_CurTitlePBType");
        return 0xfffffff8;
      }
      local_1d = '\0';
      FUN_ram_02d54cd2(&local_1d);
      if (local_1d == '\0') {
        return 6;
      }
      iVar1 = FUN_ram_02d5b800(&local_1c);
      if (-1 < iVar1) {
        if (local_1c != 0) {
          iVar1 = *(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38);
          if (iVar1 == 0) {
            *param_1 = 2;
            return 0;
          }
          if ((*(byte *)(*(int *)(iVar1 + 0x20) + (local_1c + 0x1fffffff) * 8) >> 6 & 1) != 0) {
            *param_1 = 1;
            return 0;
          }
        }
        *param_1 = 0;
        return 0;
      }
      uVar2 = 0x1bba;
    }
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"DVD_GCU_Get_CurTitlePBType");
  return 0xfffffffd;
}
