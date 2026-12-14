// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414fcf84，操作全局量 LAB_414fd290、LAB_414fd246，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414fd1e8
// 地址：0x414fd1e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414fd1e8(undefined4 *param_1,ushort *param_2)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = *(uint *)param_2;
  local_14._0_2_ = param_2[2];
  if ((*param_2 == 0 && param_2[1] == 0) && (ushort)local_14 == 0) goto LAB_414fd290;
  local_14._2_2_ = (ushort)((uint)param_2 >> 0x10);
  iVar1 = FUN_414fcf84(&local_18);
  if (iVar1 == 0) {
    if (param_2[2] == 0) {
LAB_414fd246:
      if (param_2[1] != 0) {
        local_14._0_2_ = param_2[2];
        local_18 = (uint)*param_2;
        iVar1 = FUN_414fcf84(&local_18);
        if (iVar1 != 0) {
          local_18 = CONCAT22(param_2[1],(undefined2)local_18);
          goto LAB_414fd214;
        }
        if ((param_2[1] != 0) && (param_2[2] != 0)) {
          local_14 = (uint)local_14._2_2_ << 0x10;
          local_18 = (uint)*param_2;
          iVar1 = FUN_414fcf84(&local_18);
          if (iVar1 != 0) {
            local_18 = CONCAT22(param_2[1],(undefined2)local_18);
            goto LAB_414fd23c;
          }
        }
      }
LAB_414fd290:
      *param_1 = *(undefined4 *)param_2;
      local_14._0_2_ = param_2[2];
      goto LAB_414fd218;
    }
    local_18 = *(uint *)param_2;
    local_14._0_2_ = 0;
    iVar1 = FUN_414fcf84(&local_18);
    if (iVar1 == 0) goto LAB_414fd246;
LAB_414fd23c:
    local_14._0_2_ = param_2[2];
  }
LAB_414fd214:
  *param_1 = local_18;
LAB_414fd218:
  *(ushort *)(param_1 + 1) = (ushort)local_14;
  return param_1;
}
