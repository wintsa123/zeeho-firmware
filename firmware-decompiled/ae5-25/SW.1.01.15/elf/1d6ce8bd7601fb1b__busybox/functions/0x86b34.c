// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_000986b4，操作全局量 DAT_000a50ec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00086b34
// 地址：0x86b34
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00086b34(byte **param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  byte *local_14;
  uint uStack_10;

  if (param_2 == (byte *)0x0) {
    return 0;
  }
  if (param_3 != 0) {
    if (param_1 == (byte **)0x0) {
      param_1 = &local_14;
    }
    pbVar3 = (byte *)(uint)*param_2;
    if (-1 < (char)*param_2) {
      *param_1 = pbVar3;
      if (pbVar3 == (byte *)0x0) {
        return 0;
      }
      return 1;
    }
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (**(int **)(iVar4 + -0x18) == 0) {
      *param_1 = (byte *)((int)(char)*param_2 & 0xdfff);
      return 1;
    }
    if ((pbVar3 + -0xc2 < (byte *)0x33) &&
       ((iVar4 = *(int *)(&DAT_000a50ec + (int)(pbVar3 + -0xc2) * 4), 3 < param_3 ||
        (-1 < iVar4 << (param_3 * 6 - 6 & 0xff))))) {
      bVar1 = param_2[1];
      if ((((iVar4 >> 0x1a) + (uint)(bVar1 >> 3) | (bVar1 >> 3) - 0x10) & 0xfffffff8) == 0) {
        pbVar3 = (byte *)(bVar1 - 0x80 | iVar4 << 6);
        if (-1 < (int)pbVar3) {
          *param_1 = pbVar3;
          return 2;
        }
        if (param_2[2] - 0x80 < 0x40) {
          pbVar3 = (byte *)(param_2[2] - 0x80 | (int)pbVar3 << 6);
          if (-1 < (int)pbVar3) {
            *param_1 = pbVar3;
            return 3;
          }
          if (param_2[3] - 0x80 < 0x40) {
            *param_1 = (byte *)(param_2[3] - 0x80 | (int)pbVar3 << 6);
            return 4;
          }
        }
      }
    }
  }
  local_14 = param_2;
  uStack_10 = param_3;
  puVar2 = (undefined4 *)FUN_000986b4();
  *puVar2 = 0x54;
  return 0xffffffff;
}
