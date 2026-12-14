// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00063ebc、FUN_000976be、FUN_00097610、FUN_0009d99a、FUN_0008b908，操作全局量 DAT_000d9bd0、LAB_00063f68，根据条件分支处理，包含循环遍历。
// 名称：FUN_00063f0c
// 地址：0x63f0c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00063f0c(undefined4 param_1,uint *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined1 auStack_c0 [4];
  ushort *local_bc;
  int local_b4;

  if ((short)param_2[1] == 0x10) {
    if (*param_2 < 0x14) {
      return 0xffffffff;
    }
    FUN_00063ebc(auStack_c0,0x2b,param_2 + 8,*param_2 - 0x20);
    if (local_b4 != 0) {
      if (DAT_000d9bd0 == 0) {
        DAT_000d9bd0 = FUN_000976be(0x40);
      }
      piVar3 = (int *)(DAT_000d9bd0 + (param_2[5] & 0xf) * 4);
      while (piVar2 = (int *)*piVar3, piVar2 != (int *)0x0) {
        if (param_2[5] == piVar2[1]) goto LAB_00063f68;
        piVar3 = piVar2;
      }
      piVar2 = (int *)FUN_00097610(0x2c);
      *piVar2 = *piVar3;
      piVar2[1] = param_2[5];
      *piVar3 = (int)piVar2;
LAB_00063f68:
      piVar3 = piVar2 + 5;
      piVar2[2] = (uint)*(ushort *)((int)param_2 + 0x12);
      piVar2[4] = param_2[6];
      if (local_bc == (ushort *)0x0) {
        piVar2[3] = 0;
        piVar3[0] = 0;
        piVar3[1] = 0;
      }
      else {
        iVar1 = *local_bc - 4;
        piVar2[3] = iVar1;
        if (7 < iVar1) {
          iVar1 = 8;
        }
        FUN_0009d99a(piVar3,local_bc + 2,iVar1);
      }
      FUN_0008b908(piVar2 + 7,local_b4 + 4);
    }
  }
  return 0;
}
