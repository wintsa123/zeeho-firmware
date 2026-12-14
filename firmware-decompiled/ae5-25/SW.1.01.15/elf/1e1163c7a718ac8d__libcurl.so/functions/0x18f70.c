// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022648、FUN_0002bc68、FUN_0002c98c、FUN_00018e30、FUN_0001e740，操作全局量 LAB_00018fa2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00018f70
// 地址：0x18f70
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00018f70(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = FUN_00022648(*(undefined4 *)(param_1 + 0x8bc));
  if (iVar1 == 0) {
    *(byte *)(param_1 + 0x8cc) = *(byte *)(param_1 + 0x8cc) | 1;
    if (param_2 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00018fa2;
    }
  }
  else {
    if (param_2 == (undefined4 *)0x0) {
      *(byte *)(param_1 + 0x8cc) = *(byte *)(param_1 + 0x8cc) | 1;
      iVar1 = *(int *)(param_1 + 0x8b8);
      goto joined_r0x00018fd8;
    }
    iVar1 = *(int *)(param_1 + 0x8bc);
    puVar2 = (undefined4 *)
             FUN_0002bc68(param_1,*(undefined4 *)(iVar1 + 0x2c),*(undefined4 *)(iVar1 + 0x30));
    *(undefined4 *)(iVar1 + 0x30) = 0;
    *(byte *)(param_1 + 0x8cc) = *(byte *)(param_1 + 0x8cc) | 1;
LAB_00018fa2:
    *param_2 = *(undefined4 *)(param_1 + 0x8b8);
    param_2 = puVar2;
  }
  iVar1 = *(int *)(param_1 + 0x8b8);
joined_r0x00018fd8:
  if (iVar1 == 0) {
    param_2 = (undefined4 *)FUN_0002c98c(param_1);
  }
  FUN_00018e30(param_1 + 0x8b4,param_1 + 0x8bc);
  if (*(int *)(param_1 + 0x8b8) == 0) {
    FUN_0001e740(*(undefined4 *)(param_1 + 0xc),1);
    return param_2;
  }
  return param_2;
}
