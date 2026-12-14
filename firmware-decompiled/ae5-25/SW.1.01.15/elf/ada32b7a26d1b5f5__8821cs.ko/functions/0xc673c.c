// 功能：实现 mu_bfee_entry_init_88xx：初始化、分配或创建对象并建立所需关联；使用字符串 "[TRACE]%s <=== "，读写参数对象字段，返回处理结果，反编译提示：通过 iVar2 + 0xd4 处的函数指针间接调用。
// 名称：mu_bfee_entry_init_88xx
// 地址：0xc673c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 mu_bfee_entry_init_88xx(int param_1,byte *param_2)

{
  ushort uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x128);
  (**(code **)(iVar2 + 0xd4))(param_1,(*param_2 + 0xb40) * 2,*(ushort *)(param_2 + 2) | 0x200);
  uVar1 = (**(code **)(iVar2 + 0xd0))(param_1,0x14c0);
  (**(code **)(iVar2 + 0xd4))(param_1,0x14c0,uVar1 & 0xf8ff | (*param_2 - 2) * 0x100);
  (**(code **)(iVar2 + 0xdc))(param_1,0x14c4,0);
  (**(code **)(iVar2 + 0xdc))(param_1,0x14c8,*(undefined4 *)(param_2 + 4));
  (**(code **)(iVar2 + 0xdc))(param_1,0x14cc,*(undefined4 *)(param_2 + 8));
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","mu_bfee_entry_init_88xx");
  return 0;
}
