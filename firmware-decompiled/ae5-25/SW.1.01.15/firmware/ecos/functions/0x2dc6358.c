// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc6316、FUN_ram_02dc62de，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc6358
// 地址：0x2dc6358
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc6358(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_gp;

  *(undefined1 *)(unaff_gp + -0x1e379) = 0;
  *(short *)(param_1 + 0x14) = (short)param_2;
  if (param_2 != 0xffff) {
    param_2 = param_2 + *(int *)(param_1 + 0x2c);
    if (*(char *)(param_2 + 0x78) == '\0') {
      uVar1 = FUN_ram_02dc6316(param_1,(uint)*(ushort *)(param_2 + 0x72) +
                                       (uint)*(ushort *)(param_2 + 0x70));
      *(undefined2 *)(param_1 + 0x1a) = uVar1;
      *(undefined2 *)(param_1 + 0x1c) = uVar1;
      iVar2 = FUN_ram_02dc62de(param_1,2);
      *(int *)(param_1 + 8) = *(int *)(param_2 + 100) + iVar2 * 0x400;
      *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
      iVar2 = FUN_ram_02dc62de(param_1,2);
      uVar1 = FUN_ram_02dc6316(param_1,(uint)*(ushort *)(param_2 + 0x70) + iVar2);
      *(undefined2 *)(param_1 + 0x1e) = uVar1;
      if (*(int *)(param_1 + 0x6c) == -1) {
        *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 8);
        return;
      }
    }
    else {
      if (*(char *)(param_2 + 0x78) != '\x01') {
        return;
      }
      uVar1 = FUN_ram_02dc6316(param_1,(uint)*(ushort *)(param_2 + 0x72) +
                                       (uint)*(ushort *)(param_2 + 0x70));
      *(undefined2 *)(param_1 + 0x1a) = uVar1;
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 100);
      *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}
