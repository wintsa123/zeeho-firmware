// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02e6869e，使用字符串 "### read size error ###:%x %x "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e02048
// 地址：0x2e02048
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02e0206a) */
/* WARNING: Removing unreachable block (ram,0x02e02098) */

undefined4 FUN_ram_02e02048(int param_1,int *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;

  uVar2 = (**(code **)(param_1 + 0x30))(*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0x30));
  uVar1 = *(ulonglong *)(param_1 + 0x20);
  if (uVar1 < uVar2) {
    FUN_ram_02e6869e("### read size error ###:%x %x\n\n",**(undefined4 **)(param_1 + 0x10));
    *param_2 = 0;
  }
  else if (uVar2 + 0x8000 < uVar1) {
    *param_2 = 0x8000;
  }
  else {
    *param_2 = *(int *)(param_1 + 0x20) - (int)uVar2;
  }
  return 0;
}
