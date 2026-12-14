// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d1a954、FUN_ram_02d1adb8，操作全局量 LAB_ram_02dc51ec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc519c
// 地址：0x2dc519c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc519c(int *param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == (int *)0x0) {
    return 0xfffffffe;
  }
  FUN_ram_02d1adfc(param_1[0xc2],0xffffffff);
  if (((*param_1 != 0) && ((param_1[1] & 1 << (param_2 & 0x1f)) != 0)) &&
     (param_1[param_2 * 6 + 2] == param_2)) {
    param_1[param_2 * 6 + 6] = param_3;
    param_1[param_2 * 6 + 7] = param_4;
    iVar1 = FUN_ram_02d1a954(param_1[param_2 * 6 + 4],param_1 + param_2 * 6 + 2);
    if (iVar1 != 0) {
      uVar2 = 0xfffffffd;
      goto LAB_ram_02dc51ec;
    }
  }
  uVar2 = 0;
LAB_ram_02dc51ec:
  FUN_ram_02d1adb8(param_1[0xc2]);
  return uVar2;
}
