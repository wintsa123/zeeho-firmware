// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff、0x7fffffff、0xfffffffe。
// 名称：FUN_ram_02d60054
// 地址：0x2d60054
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d60054(int param_1,uint param_2,uint param_3,int param_4,ushort *param_5)

{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  int iVar4;

  *param_5 = 0;
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x14) == 0) {
      return 0xffffffff;
    }
    if ((param_2 <= *(ushort *)(param_1 + 4)) && (uVar2 = param_4 - 1, (uVar2 & 0xff) < 8)) {
      iVar4 = 0;
      while( true ) {
        if ((int)(uint)*(ushort *)(param_1 + 0x38) <= iVar4) {
          return 0xffffffff;
        }
        puVar3 = (ushort *)(*(int *)(param_1 + 0x3c) + iVar4 * 0x44);
        if (*puVar3 == param_3) break;
        iVar4 = iVar4 + 1;
      }
      if (param_2 == 0) {
        uVar1 = puVar3[uVar2 * 4 + 2];
      }
      else {
        uVar1 = *(ushort *)(*(int *)(puVar3 + uVar2 * 4 + 4) + (param_2 + 0x7fffffff) * 2);
      }
      *param_5 = uVar1;
      return 0;
    }
  }
  return 0xfffffffe;
}
