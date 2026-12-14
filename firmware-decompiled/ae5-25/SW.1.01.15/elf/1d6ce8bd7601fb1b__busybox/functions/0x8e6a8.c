// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_000986b4，操作全局量 DAT_000da634、LAB_0008e6ba，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008e6a8
// 地址：0x8e6a8
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008e6a8(byte **param_1,byte *param_2,int param_3,uint *param_4)

{
  byte *pbVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  byte *local_1c;
  int iStack_18;

  if (param_4 == (uint *)0x0) {
    param_4 = &DAT_000da634;
  }
  pbVar1 = (byte *)*param_4;
  if (param_2 == (byte *)0x0) {
    if (pbVar1 == (byte *)0x0) {
      return 0;
    }
  }
  else {
    if (param_1 == (byte **)0x0) {
      param_1 = &local_1c;
    }
    if (param_3 == 0) {
      return -2;
    }
    if (pbVar1 == (byte *)0x0) {
      pbVar1 = (byte *)(uint)*param_2;
      if (-1 < (char)*param_2) {
        *param_1 = pbVar1;
        if (pbVar1 == (byte *)0x0) {
          return 0;
        }
        return 1;
      }
      iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if (**(int **)(iVar5 + -0x18) == 0) {
        *param_1 = (byte *)((int)(char)*param_2 & 0xdfff);
        return 1;
      }
      if ((byte *)0x32 < pbVar1 + -0xc2) goto LAB_0008e6ba;
      pbVar1 = *(byte **)(&DAT_000a50ec + (int)(pbVar1 + -0xc2) * 4);
      if (param_3 + -1 == 0) {
LAB_0008e75a:
        *param_4 = (uint)pbVar1;
        return -2;
      }
      pbVar3 = param_2 + 1;
      iVar5 = param_3 + -1;
    }
    else {
      pbVar3 = param_2;
      iVar5 = param_3;
    }
    if (((((int)pbVar1 >> 0x1a) + (uint)(*pbVar3 >> 3) | (*pbVar3 >> 3) - 0x10) & 0xfffffff8) == 0)
    {
      do {
        pbVar4 = pbVar3 + 1;
        iVar5 = iVar5 + -1;
        pbVar1 = (byte *)(*pbVar3 - 0x80 | (int)pbVar1 << 6);
        if (-1 < (int)pbVar1) {
          *param_1 = pbVar1;
          *param_4 = 0;
          return param_3 - iVar5;
        }
        if (iVar5 == 0) goto LAB_0008e75a;
        pbVar3 = pbVar4;
      } while (*pbVar4 - 0x80 < 0x40);
    }
  }
LAB_0008e6ba:
  *param_4 = 0;
  local_1c = param_2;
  iStack_18 = param_3;
  puVar2 = (undefined4 *)FUN_000986b4();
  *puVar2 = 0x54;
  return -1;
}
