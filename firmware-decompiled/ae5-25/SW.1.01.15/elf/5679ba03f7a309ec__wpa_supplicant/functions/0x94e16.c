// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252ba，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00094e16
// 地址：0x94e16
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00094e16(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;

  if ((((param_3 == 0) || (param_4 < 0x13)) || (*(char *)(*(int *)(param_1 + 8) + 0x3f5) != '\0'))
     || (((*(char *)(param_3 + 5) != -0x41 || (*(byte *)(param_3 + 6) < 0xc)) ||
         ((int)(param_4 - 6) <= (int)(uint)*(byte *)(param_3 + 6))))) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xffdfffff;
  }
  else {
    if (*(int *)(param_2 + 0xc0) == 0) {
      iVar1 = FUN_000252ba(0xc);
      *(int *)(param_2 + 0xc0) = iVar1;
      if (iVar1 == 0) {
        return 1;
      }
    }
    puVar2 = *(undefined4 **)(param_2 + 0xc0);
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 0x240000;
    *puVar2 = *(undefined4 *)(param_3 + 7);
    puVar2[1] = *(undefined4 *)(param_3 + 0xb);
    puVar2[2] = *(undefined4 *)(param_3 + 0xf);
  }
  return 0;
}
