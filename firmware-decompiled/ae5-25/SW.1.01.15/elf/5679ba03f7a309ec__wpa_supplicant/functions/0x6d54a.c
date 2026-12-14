// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c5700、FUN_00020f7a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006d54a
// 地址：0x6d54a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0006d54a(int param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;

  iVar1 = FUN_000c5700(0,0x2e,param_4 + 5,2,param_2,param_2);
  if (iVar1 != 0) {
    puVar2 = (undefined1 *)FUN_00020f7a(iVar1,5);
    *puVar2 = param_3;
    puVar2[1] = 0;
    puVar2[2] = *(undefined1 *)(param_1 + 2);
    puVar2[3] = *(undefined1 *)(param_1 + 3);
    puVar2[4] = *(undefined1 *)(param_1 + 4);
  }
  return iVar1;
}
