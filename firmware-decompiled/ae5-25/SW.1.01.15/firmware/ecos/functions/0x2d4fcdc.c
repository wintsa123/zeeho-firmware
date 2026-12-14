// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d4f778、FUN_ram_02d559ea，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d4fcdc
// 地址：0x2d4fcdc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4fcdc(undefined2 *param_1)

{
  int iVar1;
  int unaff_gp;
  char local_1b;
  undefined2 local_1a;

  if (param_1 != (undefined2 *)0x0) {
    *param_1 = 0;
    iVar1 = FUN_ram_02d4f778(&local_1b);
    if (iVar1 == 0) {
      if (local_1b != '\x02') {
        return 0;
      }
      if ((*(uint *)(*(int *)(unaff_gp + -0x25c4) + 0x60) >> 3 & 1) == 0) {
        return 0;
      }
      local_1a = 0;
      FUN_ram_02d559ea(&local_1a);
      *param_1 = local_1a;
      return 0;
    }
  }
  return 0xffffffff;
}
