// 功能：实现 mu_bfer_entry_init_88xx：初始化、分配或创建对象并建立所需关联；使用字符串 "[TRACE]%s <=== "，读写参数对象字段，返回处理结果，反编译提示：通过 iVar3 + 0xdc 处的函数指针间接调用。
// 名称：mu_bfer_entry_init_88xx
// 地址：0xc67d4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 mu_bfer_entry_init_88xx(int param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x128);
  uVar1 = param_2[8];
  (**(code **)(iVar3 + 0xdc))(param_1,0x6e4,*(undefined4 *)(param_2 + 6));
  (**(code **)(iVar3 + 0xd4))(param_1,0x6e8,uVar1);
  (**(code **)(iVar3 + 0xd4))(param_1,0x6ea,*param_2);
  (**(code **)(iVar3 + 0xd4))(param_1,0x6f4,param_2[1]);
  uVar2 = (**(code **)(iVar3 + 0xd0))(param_1,0x1680);
  (**(code **)(iVar3 + 0xd4))
            (param_1,0x1680,
             uVar2 & 0xc000 | (uint)(ushort)param_2[2] | (*(uint *)(param_2 + 4) & 0xf) << 0xc);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","mu_bfer_entry_init_88xx");
  return 0;
}
