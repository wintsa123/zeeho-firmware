// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d54cd2、FUN_ram_02d57722、FUN_ram_02d633c0、FUN_ram_02d632fe、FUN_ram_02e6869e，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5d06a
// 地址：0x2d5d06a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5d06a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_12;
  char local_11;

  if (*(int *)(unaff_gp + -0x25b4) == 0) {
    uVar2 = 0x18cd;
  }
  else {
    if (*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) != 0) {
      local_12 = '\0';
      FUN_ram_02d54cd2(&local_12);
      if (local_12 == '\0') {
        return 6;
      }
      local_11 = '\0';
      FUN_ram_02d57722(&local_11);
      if (local_11 != '\x04') {
        if (local_11 != '\x03') {
          return 5;
        }
        iVar1 = FUN_ram_02d633c0(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x3c),param_2);
        if (iVar1 == 0) {
          return 0;
        }
        return 0xfffffffd;
      }
      iVar1 = FUN_ram_02d632fe(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x3c),param_1,param_2)
      ;
      if (iVar1 == -1) {
        return 0xfffffffd;
      }
      if (iVar1 == -2) {
        return 3;
      }
      return 0;
    }
    uVar2 = 0x18d3;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar2,"DVD_GCU_Get_AudioStmAttr");
  return 0xfffffffd;
}
