// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b1dff2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b1a63a
// 地址：0x41b1a63a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b1a63a(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined2 *puVar3;
  int local_44;
  undefined2 local_40;
  undefined2 local_3e;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  param_3 = param_3 + param_2;
  local_44 = param_2;
  while( true ) {
    param_2 = param_2 + 1;
    iVar2 = *(int *)(param_1 + 4);
    puVar3 = (undefined2 *)(iVar2 + local_44 * 2);
    if (param_3 <= param_2) break;
    if ((((((*(ushort *)(iVar2 + param_2 * 2) ^ *(ushort *)(iVar2 + local_44 * 2)) & 0x1f80) != 0)
         || (bVar1 = *(byte *)(iVar2 + param_2 * 2 + 1),
            ((*(byte *)((int)puVar3 + 1) ^ bVar1) & 0xe0) != 0)) ||
        (((*(byte *)(iVar2 + param_2 * 2) ^ *(byte *)(iVar2 + local_44 * 2)) & 0x7f) != 0)) ||
       ((0x9f < bVar1 || (0xfff < param_2 - local_44)))) {
      local_40 = *(undefined2 *)(iVar2 + local_44 * 2);
      local_3e = 0;
      local_3c = 0xffffffc0;
      uStack_38 = 0xffffffc0;
      local_34 = 0xffffffc0;
      uStack_30 = 0xffffffc0;
      local_2c = 0;
      FUN_41b1dff2(*(undefined4 *)(param_1 + 8),&local_44);
      local_44 = param_2;
    }
  }
  local_40 = *puVar3;
  local_3e = 0;
  local_2c = 0;
  local_3c = 0xffffffc0;
  uStack_38 = 0xffffffc0;
  local_34 = 0xffffffc0;
  uStack_30 = 0xffffffc0;
  FUN_41b1dff2(*(undefined4 *)(param_1 + 8),&local_44);
  return;
}
