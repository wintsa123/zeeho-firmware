// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d57554、FUN_ram_02d54ffa、FUN_ram_02d5501e、FUN_ram_02d5b800、FUN_ram_02d57796，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5d42c
// 地址：0x2d5d42c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5d42c(uint *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int unaff_gp;
  char local_1e;
  byte local_1d;
  uint local_1c;

  local_1c = 0;
  local_1d = 0;
  *param_1 = 0;
  local_1e = '\f';
  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    uVar3 = 0x19c2;
  }
  else {
    iVar1 = *(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x20) != 0)) {
      FUN_ram_02d57554(&local_1e);
      if ((local_1e != '\0') || (FUN_ram_02d54ffa(&local_1e), local_1e != '\0')) {
        return 6;
      }
      if (*(char *)(*(int *)(unaff_gp + -0x25b4) + 5) != '\0') {
        FUN_ram_02d5501e(&local_1d);
        uVar2 = (uint)local_1d;
        if (uVar2 != 0) {
          if (uVar2 == 0xff) {
            *param_1 = 0;
          }
          else {
            *param_1 = uVar2;
          }
          return 0;
        }
      }
      iVar1 = FUN_ram_02d5b800(&local_1c);
      if (iVar1 < 0) {
        return 0xfffffffd;
      }
      iVar1 = *(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38);
      if (*(ushort *)(iVar1 + 0x1c) < local_1c) {
        return 0xfffffff9;
      }
      if (((*(byte *)(*(int *)(iVar1 + 0x20) + (local_1c + 0x1fffffff) * 8) >> 6 & 1) == 0) ||
         (*(char *)(*(int *)(unaff_gp + -0x25b4) + 4) != '\0')) {
        uVar3 = FUN_ram_02d57796(param_1);
        return uVar3;
      }
      *param_1 = 0;
      return 0xb;
    }
    uVar3 = 0x19c8;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar3,"DVD_GCU_Get_CurTitleTotalTime");
  return 0xfffffffd;
}
