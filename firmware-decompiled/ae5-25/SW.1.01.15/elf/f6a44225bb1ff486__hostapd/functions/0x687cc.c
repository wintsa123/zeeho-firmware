// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_000687cc
// 地址：0x687cc
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_000687cc(int *param_1,undefined4 *param_2,int *param_3,uint param_4)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;

  uVar1 = (ushort)(param_4 >> 8);
  if (*param_3 == 2) {
    *param_1 = 0;
    param_1[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    param_1[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    param_1[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar3 = param_3[1];
    *(ushort *)((int)param_1 + 2) = (ushort)((param_4 & 0xff) << 8) | uVar1 & 0xff;
    uVar4 = 0x10;
    *(undefined2 *)param_1 = 2;
    param_1[1] = iVar3;
  }
  else {
    if (*param_3 != 10) {
      return 0xffffffff;
    }
    *param_1 = 0;
    param_1[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    param_1[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    param_1[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    param_1[3] = 0;
    param_1[4] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    param_1[5] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    param_1[6] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined2 *)param_1 = 10;
    piVar5 = param_3 + 1;
    piVar2 = param_1;
    do {
      piVar6 = piVar5 + 2;
      iVar3 = piVar5[1];
      piVar2[2] = *piVar5;
      piVar2[3] = iVar3;
      piVar5 = piVar6;
      piVar2 = piVar2 + 2;
    } while (piVar6 != param_3 + 5);
    *(ushort *)((int)param_1 + 2) = (ushort)((param_4 & 0xff) << 8) | uVar1 & 0xff;
    uVar4 = 0x1c;
  }
  *param_2 = uVar4;
  return 0;
}
