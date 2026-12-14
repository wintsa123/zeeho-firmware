// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d7f44a，根据条件分支处理，读写参数对象字段，使用常量 0x348、0x34c、0x350。
// 名称：FUN_ram_02d7f41c
// 地址：0x2d7f41c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02d7f41c(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = param_1;
    if (param_1 != -1) {
      iVar1 = *(int *)(param_1 + 0x348);
      iVar2 = *(int *)(param_1 + 0x34c);
      if ((iVar1 == -1) && (iVar2 == -1)) {
        return *(undefined8 *)(param_1 + 0x350);
      }
      goto LAB_ram_02d7f44a;
    }
  }
  iVar2 = iVar1;
LAB_ram_02d7f44a:
  return CONCAT44(iVar2,iVar1);
}
